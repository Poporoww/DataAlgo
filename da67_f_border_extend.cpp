#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int r, c, k;
    cin >> r >> c >> k;

    queue<tuple<int, int, int>> q;
    int vi[r + 1][c + 1] = {};

    int t[r + 1][c + 1];
    for(int i = 1; i <= r; ++i) {
        for(int j = 1; j <= c; ++j) {
            cin >> t[i][j];
            if(t[i][j] == 1) {
                q.emplace(i, j, 0);
                vi[i][j] = 1;
            }
        }
    }

    int dr[4] = {1, -1, 0, 0};
    int dc[4] = {0, 0, 1, -1};

    while(!q.empty()) {
        auto [cr, cc, ct] = q.front();
        q.pop();


        for(int i = 0; i < 4; ++i) {
            int next_r = cr + dr[i];
            int next_c = cc + dc[i];

            
            if(next_r <= 0 or next_c <= 0 or next_r > r or next_c > c) continue;
            if(vi[next_r][next_c] or t[next_r][next_c] != 0) continue;
            if(ct + 1 > k) continue;

            t[next_r][next_c] = 2;
            vi[next_r][next_c] = 1;
            q.emplace(next_r, next_c, ct + 1);
        }
    }

    for(int i = 1; i <= r; ++i) {
        for(int j = 1; j <= c; ++j) {
            cout << t[i][j] << ' ';
        }
        cout << '\n';
    }

    return 0;
}