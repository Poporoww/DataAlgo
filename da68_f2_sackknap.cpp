#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, v;
    cin >> n >> v;

    vector<pair<int, int>> s(n + 1);
    vector<vector<long long>> dp(n + 1, vector<long long>(v + 1, -1));

    const long long INF = 1e18;

    for(int i = 1; i <= n; ++i) {
        cin >> s[i].first >> s[i].second;
    }

    for(int i = 0; i <= n; ++i) {
        for(int w = 0; w <= v; ++w) {
            if(w == 0) {
                dp[i][w] = 0;
                continue;
            }
            if(i == 0) {
                dp[i][w] = INF;
                continue;
            }

            long long skip = dp[i - 1][w];
            long long sel = INF;

            if(s[i].first <= w) sel = dp[i - 1][w - s[i].first] + s[i].second;

            dp[i][w] = min(sel, skip);
        }
    }

    if(dp[n][v] == INF) cout << -1;
    else cout << dp[n][v];

    return 0;
}