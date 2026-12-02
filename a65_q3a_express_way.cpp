#include <bits/stdc++.h>
using namespace std;

typedef pair<int, int> ii;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, c;
    cin >> n >> c;

    vector<vector<ii>> adj(n + 1);
    adj[1].push_back({2, c});
    adj[2].push_back({1, c});

    for(int i = 3; i <= n; ++i) {
        int k;
        cin >> k;

        while(k--) {
            int t,p;
            cin >> t >> p;
            adj[i].push_back({t, p});
            adj[t].push_back({i, p});
        }

        priority_queue<ii, vector<ii>, greater<ii>> pq;
        pq.emplace(0, 1);
        vector<int> dist(i + 1, 2e9);
        dist[1] = 0;

        while(!pq.empty()) {
            auto [d, u] = pq.top();
            pq.pop();

            if(d > dist[u]) continue;

            for(auto [v, w] : adj[u]) {
                if(dist[u] + w < dist[v]) {
                    dist[v] = dist[u] + w;
                    pq.emplace(dist[v], v);
                }
            }
        }

        cout << dist[2] << ' ';
    }

    return 0;
}