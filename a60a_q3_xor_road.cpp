#include <bits/stdc++.h>
using namespace std;

typedef unsigned long long ull;

int n;
vector<ull> id;
vector<tuple<ull, int, int>> e;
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

    id.resize(n);
    p.resize(n);
    r.resize(n);

    for(int i = 0; i < n; ++i) {
        cin >> id[i];
        p[i] = i;
        r[i] = 0;
    }

    for(int i = 0; i < n; ++i) {
        for(int j = i + 1; j < n; ++j) {
            e.emplace_back(id[i] ^ id[j], i, j);
        }
    }

    sort(e.begin(), e.end());
    ull ans = 0;

    for(int i = e.size() - 1; i >= 0; --i) {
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