#include <bits/stdc++.h>
using namespace std;

int n, m;
int k[8];
vector<vector<pair<int, int>>> adj;
vector<bool> vi;
bool val[20001];

void dfs(int u, int d) {
    val[d] = true;

    vi[u] = true;
    for(auto [v, w] : adj[u]) {
        if(!vi[v]) {
            dfs(v, d + w);
        }
    }
    vi[u] = false;
}

int main() {
    ios_base::sync_with_stdio(false); cin.tie(0);

    cin >> n >> m;

    for(int i = 0; i < 8; ++i) cin >> k[i];

    adj.resize(n);    
    for(int i = 0; i < m; ++i) {
        int a, b, w;
        cin >> a >> b >> w;
        adj[a].emplace_back(b, w);
        adj[b].emplace_back(a, w);
    }

    vi.assign(n, false);
    for(int s = 0; s < n; ++s) {
        dfs(s, 0);
    }

    for(int i = 0; i < 8; ++i) {
        if(val[k[i]]) cout << "YES\n";
        else cout << "NO\n";
    }

    return 0;
}