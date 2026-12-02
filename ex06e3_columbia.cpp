#include <bits/stdc++.h>
using namespace std;

typedef tuple<int ,int, int> iii;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int r, c;
    cin >> r >> c;

    vector<vector<int>> a(r, vector<int>(c));
    for(int i = 0; i < r; ++i) {
        for(int j = 0; j < c; ++j) {
            cin >> a[i][j];
        }
    }

    priority_queue<iii, vector<iii>, greater<iii>> pq;
    vector<vector<int>> dist(r, vector<int>(c, 2e9));

    dist[0][0] = 0;
    pq.emplace(0, 0, 0);

    int dr[] = {1, -1, 0, 0}, dc[] = {0, 0, 1, -1};

    while(!pq.empty()) {
        auto [d, cr, cc] = pq.top();
        pq.pop();

        if(d > dist[cr][cc]) continue;

        for(int i = 0; i < 4; ++i) {
            int nr = cr + dr[i], nc = cc + dc[i];

            if(nr >= 0 and nr < r and nc >= 0 and nc < c) {
                if(dist[cr][cc] + a[nr][nc] < dist[nr][nc]) {
                    dist[nr][nc] = dist[cr][cc] + a[nr][nc];
                    pq.emplace(dist[nr][nc], nr, nc);
                }
            }
        }
    }

    for(int i = 0; i < r; ++i) {
        for(int j = 0; j < c; ++j) {
            cout << dist[i][j] << ' ';
        }
        cout << "\n";
    }

    return 0;
}