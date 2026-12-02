#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, m;
    cin >> n >> m;

    vector<int> a(n);
    for(int i = 0; i < n; ++i) cin >> a[i];

    while(m--) {
        int x;
        cin >> x;

        int l = 0, r = n - 1, ans = -1;

        while(l <= r) {
            int mid = (l + r) / 2;
            if(a[mid] <= x) {
                ans = a[mid];
                l = mid + 1;
            } else {
                r = mid - 1;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}