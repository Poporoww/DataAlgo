#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, m;
    cin >> n >> m;

    int t[n][m];
    queue<tuple<int, int, int>> q;
    bool vi[n][m] = {};

    for(int i = 0; i < n; ++i) {
        for(int j = 0; j < m; ++j) {
            cin >> t[i][j];
            if(t[i][j] == 1) {
                q.emplace(i, j, 1);
                vi[i][j] = true;
            }
        }
    }

    int mn = 2e9;
    int dr[] = {1, -1, 0, 0}, dc[] = {0, 0, 1, -1};
    while(!q.empty()) {
        auto [r, c, cnt] = q.front();
        q.pop();

        if(t[r][c] == 2) {
            mn = min(mn, cnt);
            continue;
        }

        for(int i = 0; i < 4; ++i) {
            int nr = r + dr[i], nc = c + dc[i];

            if(nr >= 0 and nr < n and nc >= 0 and nc < m and t[nr][nc] != 3 and !vi[nr][nc]) {
                q.emplace(nr, nc, cnt + 1);
                vi[nr][nc] = true;
            }
        }
    }

    cout << mn;

    return 0;
}