#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n; cin >> n;

    vector<int> ar(n + 1);
    for(int i = 1; i <= n; i++) cin >> ar[i];

    vector<vector<int>> dp(n + 1, vector<int> (2, 1e18));
    dp[1][0] = 0;
    auto get = [&](int i, int a){
        if(i == 0) return 0ll;
        return min(dp[i][0] + abs(ar[i] - a), dp[i][1] + abs(ar[i - 1] - a));
    };
    for(int i = 2; i <= n; i++) {
        dp[i][0] = get(i - 1, ar[i]);
        dp[i][1] = get(i - 2, ar[i]) + abs(ar[i] - ar[i - 1]);
    }
    cout << min(dp[n][0], dp[n][1]) << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

