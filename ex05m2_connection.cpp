#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, e, k;
    cin >> n >> e >> k;
    
    vector<int> adj[n];
    for(int i = 0; i < e; ++i) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    int mx = 1;
    for(int i = 0; i < n; ++i) {
        vector<bool> vi(n, false);
        queue<pair<int, int>> q;

        q.push({i, 0});
        vi[i] = true;
        int cnt = 1;

        while(!q.empty()) {
            auto [u, l] = q.front();
            q.pop();

            for(int v : adj[u]) {
                if(!vi[v] and l + 1 <= k) {
                    vi[v] = true;
                    q.push({v, l + 1});
                    cnt++;
                }
            }
        }
        mx = max(cnt, mx);
    }

    cout << mx;

    return 0;
}