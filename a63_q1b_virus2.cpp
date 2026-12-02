#include <bits/stdc++.h>
using namespace std;

bool recur(vector<int> v, int &ones) {
    if(v.size() == 2) {
        for(int i : v) {
            if(i == 1) ones++;
        }
        return true;
    }

    int mid = v.size() / 2;
    vector<int> a(v.begin(), v.begin() + mid), b(v.begin() + mid, v.end());

    int na = 0, nb = 0;
    if(!recur(a, na)) return false;
    if(!recur(b, nb)) return false;
    ones = na + nb;

    return (abs(na - nb) <= 1);
}

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, k;
    cin >> n >> k;

    int s = pow(2, k);
    vector<int> v(s);

    while(n--) {
        for(int i = 0; i < s; ++i) cin >> v[i];

        int ones = 0;
        cout << (recur(v, ones) ? "yes\n" : "no\n");
    }

    return 0;
}