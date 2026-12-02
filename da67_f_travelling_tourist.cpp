#include <bits/stdc++.h>
using namespace std;

typedef pair<int, int> pii;

int n, m, k;
const int INF = 1e9;
vector<vector<pii>> adj;

vector<int> shortest(int s) {
    vector<int> dist(n + 1, INF);
    priority_queue<pii, vector<pii>, greater<pii>> pq;

    dist[s] = 0;
    pq.emplace(0, s);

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

    return dist;
}

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    cin >> n >> m >> k;

    vector<int> s(k);
    for(int i = 0; i < k; ++i) {
        cin >> s[i];
    }

    adj.resize(n + 1);
    for(int i = 0; i < m; ++i) {
        int a, b, w;
        cin >> a >> b >> w;
        adj[a].emplace_back(b, w);
        adj[b].emplace_back(a, w);
    }

    vector<vector<int>> dist(k, vector<int>(k));
    for(int i = 0; i < k; ++i) {
        vector<int> tmp = shortest(s[i]);
        for(int j = 0; j < k; ++j) {
            dist[i][j] = tmp[s[j]];    
        }
    }

    vector<int> path(k);
    for(int i = 0; i < k; ++i) path[i] = i;

    int ans = INF;
    do {
        int sum = 0;
        for(int i = 0; i < k - 1; ++i) {
            sum += dist[path[i]][path[i + 1]];
        }
        ans = min(ans, sum);
    } while(next_permutation(path.begin(), path.end()));

    cout << ans;

    return 0;
}