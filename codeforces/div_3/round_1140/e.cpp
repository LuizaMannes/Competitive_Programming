#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n; cin >> n;

    vector<pair<int,int>> ar(n);
    for(int i = 0; i < n; i++) {
        int a, b; cin >> a >> b;
        ar[i] = {a, b};
    }
    
    sort(ar.begin(), ar.end());
    vector<int> br(n);
    for(int i = 0; i < n; i++) br[i] = ar[i].second;

    vector<int> dp(n + 1, 1e9);
    int res = 0;
    for(int i = 0; i < n; i++){
        int id = upper_bound(dp.begin(), dp.end(), br[i]) - dp.begin();
        res = max(res, id);
        dp[id] = min(dp[id], br[i]);
    }

    cout << res + 1 << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

