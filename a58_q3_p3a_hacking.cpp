#include <bits/stdc++.h>
using namespace std;

typedef pair<int, int> pii;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, m, k;
    cin >> n >> m >> k;

    priority_queue<pii, vector<pii>, greater<pii>> pq;
    vector<int> time(n, 2e9);

    vector<int> hack(k);
    for(int i = 0; i < k; ++i) {
        cin >> hack[i];      
    }

    vector<int> c(n);
    vector<vector<int>> adj(n);

    for(int i = 0; i < n; ++i) cin >> c[i];
    for(int i = 0; i < m; ++i) {
        int a, b; cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    for(int i = 0; i < k; ++i) {
        pq.emplace(c[hack[i]], hack[i]);
        time[hack[i]] = c[hack[i]];
    }

    int mx = -2e9;
    while(!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();

        mx = max(d, mx);
        if(d > time[u]) continue;

        for(auto v : adj[u]) {
            int new_time = time[u] + c[v];
            if(new_time < time[v]) {
                time[v] = new_time;
                pq.emplace(new_time, v);
            }
        }
    }

    cout << mx;

    return 0;
}