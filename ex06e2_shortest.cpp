#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, e, s;
    cin >> n >> e >> s;

    vector<tuple<int, int, int>> edges;
    for(int i = 0; i < e; ++i) {
        int a, b, w;
        cin >> a >> b >> w;
        edges.emplace_back(a, b, w);
    }

    vector<int> dist(n, 2e9);
    dist[s] = 0;

    for(int i = 0; i < n - 1; ++i) {
        for(auto [a, b, w] : edges) {
            dist[b] = min(dist[b], dist[a] + w);
        }
    }

    bool negCycle = false;
    for(int i = 0; i < n - 1; ++i) {
        for(auto [a, b, w] : edges) {
            if(dist[b] > dist[a] + w) negCycle = true;
        }
    }

    if(negCycle) cout << -1;
    else {
        for(int i = 0; i < n; ++i) {
            cout << dist[i] << ' ';
        }
    }
    return 0;
}