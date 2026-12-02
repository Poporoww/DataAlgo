#include <bits/stdc++.h>
using namespace std;

typedef tuple<long long, int, int> lii;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, m, k;
    cin >> n >> m >> k;

    vector<vector<pair<int, long long>>> adj(n + 1);
    for(int i = 0; i < m; ++i) {
        int a, b, w;
        cin >> a >> b >> w;

        adj[a].emplace_back(b, w);
        adj[b].emplace_back(a, w);
    }

    vector<vector<long long>> dist(n + 1, vector<long long>(k + 1, LLONG_MAX));
    priority_queue<lii, vector<lii>, greater<lii>> pq;

    dist[1][0] = 0;
    pq.emplace(0, 1, 0);

    while(!pq.empty()) {
        auto [d, u, use] = pq.top();
        pq.pop();

        if(d > dist[u][use]) continue;

        for(auto [v, w] : adj[u]) {
            if(dist[u][use] + w < dist[v][use]) {
                dist[v][use] = dist[u][use] + w;
                pq.emplace(dist[v][use], v, use);
            }

            if(use + 1 <= k and dist[u][use] < dist[v][use + 1]) {
                dist[v][use + 1] = dist[u][use];
                pq.emplace(dist[v][use + 1], v, use + 1);
            }
        }
    }

    long long ans = LLONG_MAX;
    for(int i = 0; i <= k; ++i) {
        ans = min(ans, dist[n][i]);
    }

    cout << ans;

    return 0;
}