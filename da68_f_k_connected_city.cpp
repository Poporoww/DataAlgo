#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, m, k;
    cin >> n >> m >> k;

    vector<vector<int>> adj(n + 1);

    for(int i = 0; i < m; ++i) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<bool> vi(n + 1, false);

    for(int i = 1; i <= n; ++i) {
        if(!vi[i]) {
            vi[i] = true;
            vector<int> tmp;
            tmp.push_back(i);
            queue<int> q;
            q.push(i);

            while(!q.empty()) {
                int u = q.front();
                q.pop();

                for(auto v : adj[u]) {
                    if(!vi[v]) {
                        vi[v] = true;
                        q.push(v);
                        tmp.push_back(v);
                    }
                }
            }

            if(tmp.size() >= k) {
                for(int j = 0; j < k; ++j) cout << tmp[j] << ' ';
                return 0;
            }
        }
    }

    return 0;
}