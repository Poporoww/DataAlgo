#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int v, e;
    cin >> v >> e;

    vector<int> adj[v + 1];

    for(int i = 0; i < e; ++i) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    queue<int> q;
    vector<bool> vi(v + 1, false);

    int component = 0;

    for(int i = 1; i <= v; ++i) {
        if(!vi[i]) {
            component++;

            q.push(i);
            vi[i] = true;

            while(!q.empty()) {
                int u = q.front();
                q.pop();

                for(int w : adj[u]) {
                    if(!vi[w]) {
                        vi[w] = true;
                        q.push(w);
                    }
                }
            }
        }
    }

    cout << component;

    return 0;
}