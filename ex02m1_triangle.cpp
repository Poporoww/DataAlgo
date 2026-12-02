#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n;
    cin >> n; 
    
    int a[n][n];
    for(int i = 0; i < n; ++i) {
        for(int j = 0; j <= i; ++j) {
            cin >> a[i][j];
        }
    }

    int dp[n][n] = {};
    
    dp[0][0] = a[0][0];
    int mx = dp[0][0];
    for(int i = 1; i < n; ++i) {
        dp[i][0] = dp[i - 1][0] + a[i][0];
        dp[i][i] = dp[i - 1][i - 1] + a[i][i];
        mx = max({mx, dp[i][0], dp[i][i]});
    }

    for(int i = 2; i < n; ++i) {
        for(int j = 1; j <= i; ++j) {
            dp[i][j] = max(dp[i - 1][j - 1], dp[i - 1][j]) + a[i][j];
            mx = max(dp[i][j], mx);
        }
    }

    cout << mx;

    return 0;
}