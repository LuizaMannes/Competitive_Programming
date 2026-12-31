#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n, k, a, b; cin >> n >> k >> a >> b;
    a--, b--;

    vector<int> perm(n), p(n);
    for(int i = 0; i < n; i++) cin >> perm[i], perm[i]--;
    for(int i = 0; i < n; i++) cin >> p[i];

    int s = a, pa = 0, sum = 0;
    for(int i = 0; i < min(k, n); i++) {
        pa = max(pa, sum + (k - i) * p[s]);
        sum += p[s];
        s = perm[s];
    }

    s = b, sum = 0;
    int pb = 0;
    for(int i = 0; i < min(k, n); i++) {
        pb = max(pb, sum + (k - i) * p[s]);
        sum += p[s];
        s = perm[s];
    }

    //cout << pa << " " << pb << endl;
    if(pa > pb) cout << "Bodya" << endl;
    else if(pa < pb) cout << "Sasha" << endl;
    else cout << "Draw" << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}
 
