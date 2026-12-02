#include <bits/stdc++.h>
using namespace std;

int n, k, mod = 32717;
vector<int> a, c;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    cin >> k >> n;

    c.resize(k + 1);
    a.resize(k);

    for(int i = 1; i <= k; ++i) cin >> c[i];
    for(int i = 0; i < k; ++i) cin >> a[i];

    
    vector<int> dp(n + 1);
    
    for(int i = 0; i <= n; ++i) {
        if(i < k) dp[i] = a[i];
        else {
            for(int j = 1; j <= k; ++j) {
                dp[i] = ((dp[i] % mod) + ((c[j] % mod) * (dp[i - j] % mod)) % mod) % mod;
            }
        }
    }

    cout << dp[n];

    return 0;
}