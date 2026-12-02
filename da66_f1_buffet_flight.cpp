#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n);
    vector<int> ci(n), co(n);

    for(int i = 0; i < n; ++i) cin >> ci[i];
    for(int i = 0; i < n; ++i) cin >> co[i];

    for(int i = 0; i < m; ++i) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
    }

    const int INF = 2e9;
    priority_queue<pair<int, int>, vector<pair<int, int>> , greater<pair<int, int>>> pq;
    vector<int> cost(n, INF);

    pq.emplace(0, 0);
    cost[0] = 0;

    while(!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();

        if(d > cost[u]) continue;

        for(auto v : adj[u]) {
            int new_cost = co[u] + ci[v] + cost[u];
            if(new_cost < cost[v]) {
                cost[v] = new_cost;
                pq.emplace(new_cost, v);
            }
        }
    }

    for(int i = 0; i < n; ++i) {
        if(cost[i] != INF) cout << cost[i] << ' ';
        else cout << -1 << ' ';
    }

    return 0;
}