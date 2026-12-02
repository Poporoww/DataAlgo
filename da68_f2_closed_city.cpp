#include <bits/stdc++.h>
using namespace std;

typedef pair<int, int> ii;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, m, k;
    cin >> n >> m >> k;

    set<int> close;
    for(int i = 0; i < k; ++i) {
        int x; cin >> x;
        close.insert(x);
    }

    vector<vector<ii>> adj(n + 1);
    for(int i = 0; i < m; ++i) {
        int a, b, w;
        cin >> a >> b >> w;
        adj[a].push_back({b, w});
        adj[b].push_back({a, w});
    }

    priority_queue<ii, vector<ii>, greater<ii>> pq;
    vector<int> dist(n + 1, 1e9);

    pq.emplace(0, 1);
    dist[1] = 0;

    while(!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();

        if(d > dist[u]) continue;

        for(auto [v, w] : adj[u]) {
            if(!close.count(v) and dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                pq.emplace(dist[v], v);
            }
        }
    }

    cout << dist[n];

    return 0;
}


/*
4 5 0
1 2 3
2 3 4
3 4 2
1 3 10
2 4 20

5 6 2
3 4
1 2 5
2 3 3
3 5 2
1 4 1
4 5 2
2 5 15
*/