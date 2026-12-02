#include <bits/stdc++.h>
using namespace std;

int n;
vector<tuple<int, int, int>> e;
vector<int> p, r;

int Find(int i) {
    if(p[i] == i) return i;
    return p[i] = Find(p[i]);
}

void Union(int i, int j) {
    int x = Find(i), y = Find(j);
    if(x != y) {
        if(r[x] > r[y]) p[y] = x;
        else {
            p[x] = y;
            if(r[x] == r[y]) r[y]++;
        }
    }
} 

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    cin >> n;
    p.resize(n);
    r.resize(n);

    for(int i = 0; i < n; ++i) {
        for(int j = i + 1; j < n; ++j) {
            int w;
            cin >> w;

            e.emplace_back(w, i, j);
        }
        p[i] = i;
        r[i] = 0;
    }
    sort(e.begin(), e.end());

    int ans = 0;

    for(int i = 0; i < e.size(); ++i) {
        auto [w, u, v] = e[i];
        //cout << u << ' ' << v << ' ' << w << '\n';
        if(Find(u) != Find(v)) {
            ans += w;
            Union(u, v);
        }
    }

    cout << ans;

    return 0;
}