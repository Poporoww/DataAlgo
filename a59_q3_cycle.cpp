#include <bits/stdc++.h>
using namespace std;

int n, ans;
vector<vector<int>> adj;
vector<bool> vi;
vector<int> dep;

void dfs(int i, int p, int cnt) {
    //cout << '(' << i << ':' << cnt << ")\n";
    vi[i] = true;
    dep[i] = cnt;

    for(auto u : adj[i]) {
        if(!vi[u]) {
            dfs(u, i, cnt + 1);
        } else {
            ans = max(ans, cnt - dep[u] + 1);
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    cin >> n;

    adj.resize(n);
    vi.assign(n, false);
    dep.resize(n);

    for(int i = 0; i < n; ++i) {
        int x, y;
        cin >> x >> y;

        adj[x].push_back(y);
        adj[y].push_back(x);
    }

    dfs(0, -1, 0);

    cout << ans;
    return 0;
}