#include <bits/stdc++.h>
using namespace std;

int r, c, t[15][15];
bool vi[15][15];

void recur(int x, int y, vector<char>& p) {
    if(x == r and y == c) {
        for(auto i : p) cout << i;
        cout << '\n';
        return;
    }
    if(x <= 0 or y <= 0 or x > r or y > c) return;
    if(t[x][y] == 1 or vi[x][y]) return;

    vi[x][y] = 1;

    p.push_back('A');
    recur(x, y + 1, p);
    p.pop_back();

    p.push_back('B');
    recur(x + 1, y, p);
    p.pop_back();

    p.push_back('C');
    recur(x - 1, y, p);
    p.pop_back();

    vi[x][y] = 0;
}

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    cin >> r >> c;

    for(int i = 1; i <= r; ++i) {
        for(int j = 1; j <= c; ++j) {
            cin >> t[i][j];
        }
    }

    vector<char> p;
    recur(1, 1, p);
    cout << "DONE";

    return 0;
}