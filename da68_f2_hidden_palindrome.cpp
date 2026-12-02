#include <bits/stdc++.h>
using namespace std;

// int recur(int l, int r) {
//     if(l > r) return 0;
//     if(l == r) return 1;

//     if(s[l] == s[r]) {
//         return 2 + recur(l + 1, r - 1);
//     } else {
//         return max(recur(l + 1, r), recur(l, r - 1));
//     }
// }

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n;
    string s;
    cin >> n >> s;

    int dp[n][n] = {};

    for(int l = n - 1; l >= 0; --l) {
        for(int r = l; r < n; ++r) {
            if(l > r) dp[l][r] = 0;
            else if(l == r) dp[l][r] = 1;
            else if(s[l] == s[r]) {
                int in = (l + 1 > r - 1) ? 0 : dp[l + 1][r - 1];
                dp[l][r] = 2 + in;
            } else {
                int nextl = (l + 1 > r) ? 0 : dp[l + 1][r];
                int nextr = (l > r - 1) ? 0 : dp[l][r - 1];
                dp[l][r] = max(nextl, nextr);
            }
        }
    }

    cout << dp[0][n - 1];

    return 0;
}