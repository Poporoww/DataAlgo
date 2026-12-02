#include <bits/stdc++.h>
using namespace std;

void recur(vector<vector<int>> &v, int a, int b, int n, int r, int c) {
    if(a == 0) {
        v[r][c] = b;
        return;
    }
    int half = n / 2;
    recur(v, a - 1, b, half, r, c);
    recur(v, a - 1, b - 1, half, r, c + half);
    recur(v, a - 1, b + 1, half, r + half, c);
    recur(v, a - 1, b, half, r + half, c + half);
}

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int a, b;
    cin >> a >> b;

    int n = pow(2, a);
    vector<vector<int>> v(n + 1, vector<int>(n + 1, 0));

    recur(v, a, b, n, 1, 1);

    for(int i = 1; i <= n; ++i) {
        for(int j = 1; j <= n; ++j) {
            cout << v[i][j] << ' ';
        }
        cout << '\n';
    }
    return 0;
}