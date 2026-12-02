#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, k;
    cin >> n >> k;

    int c[n + 1][k + 1] = {};

    for(int i = 0; i <= n; ++i) {
        for(int j = 0; j <= k; ++j) {
            if(i == j or j == 0) c[i][j] = 1;
            else c[i][j] = c[i - 1][j - 1] + c[i - 1][j];
        }
    }

    cout << c[n][k];

    return 0;
}