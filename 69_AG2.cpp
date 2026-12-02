#include <bits/stdc++.h>
using namespace std;

// int n, mod = 1e9 + 7;

// int f(int i);
// int g(int i);

// int f(int i) {
//     if(i == 0) return 1;
//     if(i == 1) return 0;

//     return (f(i- 2) + 2*g(i - 1)) % mod;
// }

// int g(int i) {
//     if(i == 0) return 0;
//     if(i == 1) return 1;

//     return (f(i - 1) + g(i - 2)) % mod;
// }

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, mod = 1e9 + 7;
    cin >> n;

    long long f[n + 1] = {}, g[n + 1] = {};
    f[0] = 1; f[1] = 0; g[0] = 0; g[1] = 1;

    for(int i = 2; i <= n; ++i) {
        f[i] = (f[i - 2] + 2*g[i - 1]) % mod;
        g[i] = (f[i - 1] + g[i - 2]) % mod;
    }

    cout << f[n];
    return 0;
}