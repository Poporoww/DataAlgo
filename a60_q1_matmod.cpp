#include <bits/stdc++.h>
using namespace std;

vector<int> mul(vector<int> &A, vector<int> &B, int k) {
    vector<int> v(4, 0);
    v[0] = (((A[0] * B[0]) % k) + ((A[1] * B[2]) % k)) % k;
    v[1] = (((A[0] * B[1]) % k) + ((A[1] * B[3]) % k)) % k;
    v[2] = (((A[2] * B[0]) % k) + ((A[3] * B[2]) % k)) % k;
    v[3] = (((A[2] * B[1]) % k) + ((A[3] * B[3]) % k)) % k;
    return v;
}

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, k;
    cin >> n >> k;

    vector<int> A(4);
    for(int i = 0; i < 4; ++i) cin >> A[i];

    vector<int> ans = {1, 0, 0, 1};
    while(n > 0) {
        if(n % 2 == 1) {
            ans = mul(ans, A, k);
        }
        A = mul(A, A, k);
        n /= 2;
    }

    for(int i = 0; i < 4; ++i) cout << ans[i] << ' ';

    return 0;
}