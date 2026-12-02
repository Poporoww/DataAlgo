#include <bits/stdc++.h>
using namespace std;

bool recur(vector<int> v) {
    if(v.size() == 2) {
        if(v[0] == 0 and v[1] == 1) return true;
        return false;
    }

    int mid = v.size() / 2;
    vector<int> f(v.begin(), v.begin() + mid), b(v.begin() + mid, v.end());
    vector<int> mf = f;
    reverse(mf.begin(), mf.end());

    bool normal = (recur(f) && recur(b));
    bool mutant = (recur(mf) && recur(b));

    return normal or mutant;
}

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, k;
    cin >> n >> k;

    while(n--) {
        int s = pow(2, k);
        vector<int> v(s);
        for(int i = 0; i < s; ++i) cin >> v[i];

        cout << (recur(v) ? "yes\n" : "no\n");
    }

    return 0;
}