#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<tuple<double, int, int>> edges;
vector<int> p, r;

int Find(int x) {
    return x == p[x] ? x : p[x] = Find(p[x]);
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

    cin >> n >> m;

    vector<int> h(n);
    for(int i = 0; i < n; ++i) cin >> h[i];

    for(int i = 0; i < m; ++i) {
        int a, b; double w;
        cin >> a >> b >> w;

        double diff = h[a] - h[b];
        double c = sqrt(w*w + diff*diff);
        edges.emplace_back(c, a, b);
    }

    p.resize(n);
    for(int i = 0; i < n; ++i) p[i] = i;
    r.assign(n, 0);

    sort(edges.begin(), edges.end(), greater());

    double sum = 0;
    for(auto [w, u, v] : edges) {
        if(Find(u) != Find(v)) {
            sum += w;
            Union(u, v);
        }
    }

    cout << fixed << setprecision(2) << sum;

    return 0;
}