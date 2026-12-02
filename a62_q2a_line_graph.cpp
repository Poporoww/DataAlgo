#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int v, e;
    cin >> v >> e;

    vector<int> adj[v];

    for(int i = 0; i < e; ++i) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    int line = 0;
    vector<bool> vi(v, false);
    queue<int> q;

    for(int i = 0; i < v; ++i) {
        if(!vi[i]) {
            vi[i] = true;
            q.push(i);
            bool check = true;
            bool en = false;

            while(!q.empty()) {
                int u = q.front();
                q.pop();

                if(adj[u].size() > 2) check = false;
                if(adj[u].size() <= 1) en = true;

                for(int w : adj[u]) {
                    if(!vi[w]) {
                        vi[w] = true;
                        q.push(w);
                    }
                }
            }

            if(check and en) line++;
        }
    }

    cout << line;

    return 0;
}