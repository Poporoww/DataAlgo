#include <bits/stdc++.h>
using namespace std;

typedef pair<int, int> pii;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n;
    cin >> n;

    vector<vector<pii>> adj(n + 1);

    for(int i = 1; i <= n; ++i) {
        for(int j = 1; j <= n; ++j) {
            int x;
            cin >> x;

            if(i == j) continue;
            if(x != -1) adj[i].push_back({j, x});
        }
    }

    vector<int> dist(n + 1, 2e9);
    dist[1] = 0;

    priority_queue<pii, vector<pii>, greater<pii>> pq;
    pq.push({0, 1});

    while(!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();

        if(d > dist[u]) continue;

        for(auto [v, w] : adj[u]) {
            if(dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                pq.push({dist[v], v});
            }
        }
    }

    int ans = -2e9;

    for(int i = 2; i <= n; ++i) {
        if(dist[i] == 2e9) {
            ans = -1;
            break;
        }
        ans = max(ans, dist[i]);
    }

    cout << ans;

    return 0;
}