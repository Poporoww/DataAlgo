#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, s, mod = 1e6 + 3;
    cin >> n >> s;

    vector<int> v(s);
    for(int i = 0; i < s; ++i) cin >> v[i];

    vector<int> dp(n + 1, 0);
    dp[0] = 1;

    for(int i = 1; i <= n; ++i) {
        for(int j = 0; j < s; ++j) {
            if(i - v[j] < 0) continue;
            dp[i] = (dp[i] + dp[i - v[j]]) % mod;
        }
    }

    cout << dp[n];
    return 0;
}