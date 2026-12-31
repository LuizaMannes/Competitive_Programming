#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n; cin >> n;

    vector<int> ar(n);
    for(int i = 0; i < n; i++) cin >> ar[i];

    int res = 0, cur = 0, mn = 1e18;
    for(int i = 0; i < n; i++) {
        cur++;
        mn = min(mn, ar[i]);
        if(mn <= cur) {
            res++;
            cur = 0;
            mn = 1e18;
        }
    }
    cout << res << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

