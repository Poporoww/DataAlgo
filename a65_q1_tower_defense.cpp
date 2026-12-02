#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, m, k, w;
    cin >> n >> m >> k >> w;

    int p[m], h[m], t[k];
    for(int i = 0; i < m; ++i) {
        cin >> p[i];
    }
    for(int i = 0; i < m; ++i) {
        cin >> h[i];
    }
    for(int i = 0; i < k; ++i) {
        cin >> t[i];
    }

    bool used[k] = {};

    for(int i = 0; i < k; ++i) {
        for(int j = 0; j < m; ++j) {
            if(used[i]) continue;
            if(p[j] >= t[i] - w and p[j] <= t[i] + w) {
                if(h[j] > 0) {
                    h[j] -= 1;
                    used[i] = true;
                }
            }
        }
    }

    int sum = 0;
    for(int i = 0; i < m; ++i) sum += h[i];
    cout << sum;

    return 0;
}