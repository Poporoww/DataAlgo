#include <bits/stdc++.h>
using namespace std;

int n, na, nb, nc, nd;
set<string> ans;

void recur(string s, int a, int b, int c, int d) {
    if(a > na or b > nb or c > nc or d > nd) return;
    if(s.size() == n) {
        ans.insert(s);
        return;
    }

    s += "A"; a++;
    recur(s, a, b, c, d);
    s.pop_back(); a--;

    s += "B"; b++;
    recur(s, a, b, c, d);
    s.pop_back(); b--;

    s += "C"; c++;
    recur(s, a, b, c, d);
    s.pop_back(); c--;

    s += "D"; d++;
    recur(s, a, b, c, d);
    s.pop_back(); d--;
}

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    cin >> n >> na >> nb >> nc >> nd;

    recur("", 0, 0, 0, 0);

    cout << ans.size() << '\n';
    for(auto i : ans) cout << i << '\n';

    return 0;
}