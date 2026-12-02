#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n;
    cin >> n;

    int a[n + 1][n + 1];

    for(int i = 1; i <= n; ++i) {
        for(int j = 1; j <= n; ++j) {
            cin >> a[i][j];
        }
    }

    int dp[n + 1][n + 1] = {}, mx = -2e9;
    
    for(int k = 1; k <= n; ++k) {
        for(int i = 1; i <= n; ++i) {
            for(int j = 1; j <= n; ++j) {
                if(k == 1) dp[i][j] = a[i][j];
                else if(i + k - 1 <= n and j + k - 1 <= n) {
                    dp[i][j] += a[i + k - 1][j + k - 1];
                }
                mx = max(mx, dp[i][j]);
            }
        }
    }

    cout << mx << '\n';

    return 0;
}