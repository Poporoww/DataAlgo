#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, m, k;
    cin >> n >> m >> k;

    vector<long long> g(n + 1, 0), s(n + 1, 0);
    for(int i = 1; i <= n; ++i) {
        long long x; cin >> x;
        g[i] = g[i - 1] + x;
        s[i] = s[i - 1] + x + k;
    }

    while(m--) {
        long long a, b;
        cin >> a >> b;
        a++;

        int d = upper_bound(s.begin(), s.end(), s[a - 1] + b) - s.begin() - 1;
        cout << g[d] - g[a - 1] << '\n';  
    }

    return 0;
}