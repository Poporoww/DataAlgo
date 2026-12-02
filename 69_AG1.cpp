#include <bits/stdc++.h>
using namespace std;

int n, k;
vector<int> c;
set<string> ans;

void solve(string s, vector<int> use) {
    if(s.size() == n) {
        string rev = s;
        reverse(rev.begin(), rev.end());

        if(!ans.count(rev)) ans.insert(s);
        return;
    }

    for(int i = 0; i < k; ++i) {
        if(use[i] >= 1) {
            s += ('A' + i);
            use[i]--;
            solve(s, use);
            s.pop_back();
            use[i]++;
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    cin >> n >> k;

    c.resize(k);
    for(int i = 0; i < k; ++i) cin >> c[i];

    solve("", c);

    cout << ans.size() << '\n';
    for(auto i : ans) cout << i << '\n';

    return 0;
}