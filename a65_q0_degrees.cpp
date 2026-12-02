#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n;
    cin >> n;

    vector<int> deg(n + 1, 0);
    int mx = -2e9;
    for(int i = 0; i < n; ++i) {
        int cnt = 0;
        for(int j = 0; j < n; ++j) {
            int x; cin >> x;
            if(x == 1) {
                cnt++;
            }
        }
        deg[cnt]++;
        mx = max(mx, cnt);
    }

    for(int i = 0; i <= mx; ++i) {
        cout << deg[i] << ' ';
    }

    return 0;
}