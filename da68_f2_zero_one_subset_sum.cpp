#include <bits/stdc++.h>
using namespace std;

// int n, k, s, ones;

// int solve(int x, int use) {
//     if(x == 0 and use == 0) return 1;
//     if(x == 0 and use > 0) return 0;
//     if(x < 0 or use == 0) return 0;

//     int sum = 0;
//     for(int i = 1; i <= k; ++i) {
//         sum += solve(x - i, use - 1);
//     }
//     return sum;
// }

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, k, s, ones = 0;
    cin >> n >> k >> s;

    for(int i = 0; i < n; ++i) {
        int x; cin >> x;
        if(x == 1) ones++;
    }

    int dp[s + 1][ones + 1] = {};
    dp[0][0] = 1;

    for(int i = 1; i <= s; ++i) {
        for(int j = 1; j <= ones; ++j) {
            for(int num = 1; num <= k; ++num) {
                if(i - num >= 0) {
                    dp[i][j] += dp[i - num][j - 1];
                }
            }
        }
    }

    cout << dp[s][ones];

    return 0;
}