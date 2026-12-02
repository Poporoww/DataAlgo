#include <bits/stdc++.h>
using namespace std;

int n, m, u, k;
vector<tuple<int, int, int>> edges;
vector<int> p, r;

int Find(int i) {
    if(i == p[i]) return i;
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

    cin >> n >> m >> u >> k;

    p.resize(n + 1);
    for(int i = 1; i <= n; ++i) p[i] = i;
    r.resize(n + 1, 0);

    for(int i = 0; i < m; ++i) {
        int a, b, w;
        cin >> a >> b >> w;
        edges.emplace_back(w, a, b);
    }

    sort(edges.begin(), edges.end());

    int sum = 0;
    int comp = n;

    for(auto [w, a, b] : edges) {
        if(comp <= k) break;
        if(Find(a) != Find(b)) {
            sum += w;
            comp--;
            Union(a, b);
        }
    }

    cout << sum * u;

    return 0;
}