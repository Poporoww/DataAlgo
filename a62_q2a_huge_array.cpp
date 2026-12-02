#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, q;
    cin >> n >> q;

    vector<pair<int, int>> a(n + 1);

    for(int i = 1; i <= n; ++i) {
        cin >> a[i].first >> a[i].second;
    }

    sort(a.begin(), a.end());

    vector<pair<int, int>> sum(n + 1);
    sum[0] = {0, 0};

    for(int i = 1; i <= n; ++i) {
        sum[i] = {a[i].second + sum[i - 1].first, a[i].first};
    }

    while(q--) {
        int p;
        cin >> p;

        auto it = lower_bound(sum.begin(), sum.end(), make_pair(p, INT_MIN));
        cout << it->second << "\n";
    }


    return 0;
}