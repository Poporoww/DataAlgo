#include <bits/stdc++.h>
using namespace std;

int n, na, nb, nc;
set<string> ans;

void recur(string s, int a, int b, int c) {
    if(a > na or b > nb or c > nc) return;
    if(s.size() == n) {
        ans.insert(s);
        return;
    }

    recur(s + "A", a + 1, b, c);
    recur(s + "B", a, b + 1, c);
    recur(s + "C", a, b, c + 1);
}

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    cin >> n >> na >> nb >> nc;

    recur("", 0, 0, 0);

    cout << ans.size() << '\n';
    for(auto s : ans) cout << s << '\n';

    return 0;
}