#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int t;
    cin >> t;
    
    while(t--) {
        int n, e;
        cin >> n >> e;

        vector<int> adj[n];

        for(int i = 0; i < e; ++i) {
            int a, b;
            cin >> a >> b;
            adj[a].push_back(b);
            adj[b].push_back(a);
        }

        vector<bool> vi(n, false);
        queue<pair<int, int>> q;
        
        bool cycle = false;

        for(int i = 0; i < n; ++i) {
            if(!vi[i]) {
                q.emplace(i, i);
                vi[i] = true;

                while(!q.empty()) {
                    auto [u, p] = q.front();
                    q.pop();

                    for(auto w : adj[u]) {
                        if(!vi[w]) {
                            vi[w] = true;
                            q.emplace(w, u);
                        } else if(p != w) cycle = true;
                    }
                }
            }
        }

        if(cycle) cout << "YES\n";
        else cout << "NO\n";
    }

    return 0;
}