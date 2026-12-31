#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n, k; cin >> n >> k;

    vector<int> ar(n);
    for(int i = 0; i < n; i++) cin >> ar[i];

    int l = 0, r = 1e9 + 9, res = 0;
    while(l <= r){
        int mid = (l + r) / 2;

        bool ok = 0;
        vector<int> mxs(n);
        for(int i = 0; i < n; i++) {
            int mx = 0;
            for(int j = 0; j < n; j++){
                mx = max(mx, ar[j] - mid * (min(abs(i - j), n - abs(i - j))));
            }
            mxs[i] = mx;
        }

        int s = 0;
        for(int i = 0; i < n; i++) s += mxs[i] - ar[i];

        if(s <= k){
            res = mid;
            r = mid - 1;
        }else{
            l = mid + 1;
        }
    }

    cout << res << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

