#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int r, c, t;
    cin >> r >> c >> t;

    int tb[r][c];
    queue<tuple<int, int, int>> q;
    int virus = 0;
    int vi[r][c] = {};

    for(int i = 0; i < r; ++i) {
        for(int j = 0; j < c; ++j) {
            cin >> tb[i][j];
            if(tb[i][j] == 1) {
                q.emplace(i, j, 0);
                vi[i][j] = 1;
            }
        }
    }


    int dr[] = {1, -1, 0, 0};
    int dc[] = {0, 0, 1, -1};

    while(!q.empty()) {
        auto [cr, cc, ct] = q.front();
        q.pop();

        virus++;
        for(int i = 0; i < 4; ++i) {
            int nextr = cr + dr[i];
            int nextc = cc + dc[i];

            if(nextr < 0 or nextr >= r or nextc < 0 or nextc >= c) continue;
            if(tb[nextr][nextc] == 1 or tb[nextr][nextc] == 2) continue;
            if(vi[nextr][nextc]) continue;
            if(ct + 1 > t) continue;

            q.emplace(nextr, nextc, ct + 1);
            vi[nextr][nextc] = 1;
        }
    }

    cout << virus;

    return 0;
}