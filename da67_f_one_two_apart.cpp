#include <bits/stdc++.h>
using namespace std;

int n, mod = 1e8 + 7;
int dp[1000001][3][3];

int solve(int i, int prev2, int prev1) {
    if(i == 0) return 1;

    if(dp[i][prev2][prev1] != -1) return dp[i][prev2][prev1];

    int sum = 0;

    for(int j = 0; j < 3; ++j) {
        if(j == 1 and (prev1 == 2 or prev2 == 2)) continue;
        if(j == 2 and (prev1 == 1 or prev2 == 1)) continue;
        sum = (sum + solve(i - 1, prev1, j)) % mod;
    }
    return dp[i][prev2][prev1] = sum;
}

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    cin >> n;

    memset(dp, -1, sizeof(dp));

    cout << solve(n, 0, 0);

    return 0;
}