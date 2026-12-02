#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int q;
    cin >> q;

    while(q--) {
        int n;
        cin >> n;

        vector<vector<double>> dist(n, vector<double>(n, 0));
        for(int i = 0; i < n; ++i) {
            for(int j = 0; j < n; ++j) {
                cin >> dist[i][j];
            }
        }

        for(int k = 0; k < n; ++k) {
            for(int i = 0; i < n; ++i) {
                for(int j = 0; j < n; ++j) {
                    if(dist[i][k] * dist[k][j] > dist[i][j]) {
                        dist[i][j] = dist[i][k] * dist[k][j];
                    }
                }
            }
        }

        bool ans = false;
        for(int i = 0; i < n; ++i) {
            if(dist[i][i] > 1) {
                ans = true;
                break;
            }
        }
        cout << (ans ? "YES\n" : "NO\n");
    }

    return 0;
}

/*
2
3
1 0.7 1.2
1.1 1 2
0.75 0.7 1 
2
1 0.7
1.2 1
*/