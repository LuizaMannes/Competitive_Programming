#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

const int mod = 998244353;

int add(int a, int b){ 
    a += b;
    if(a >= mod) a -= mod;
    if(a < 0) a += mod;
    return a;
}

void solve() {
    int n, m; cin >> n >> m;
    
    vector<vector<int>> dp(n + 1, vector<int> (m + 3));
    dp[1][m + 2] = 1;

    vector<int> pref(m + 3);
    pref[m + 2] = 1;
    for(int i = 2; i <= n; i++){
        dp[i][1] = add(dp[i][1], dp[i - 1][2]);

        for(int j = 2; j <= m + 2; j++){
            dp[i][j] = add(dp[i][j], add(pref[min(j * 2 - 1, m + 2)], -pref[j - 1]));
        }

        for(int j = 1; j <= m + 2; j++) {
           pref[j] = add(pref[j - 1], dp[i][j]); 
        }
    }

    int res = 0;
    for(int i = 1; i <= n; i++) res = add(res, dp[i][2]);
    cout << res << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

