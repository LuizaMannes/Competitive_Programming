#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

int dp[20][10][2][2];

int count(string &a, int i, int last, int lz, int b){
    if(i == 0) return 1;
    if(dp[i][last][lz][b] != -1) return dp[i][last][lz][b];

    int cur = a[a.size() - i] - '0';
    int lim = b == 1? cur : 9;
    int s = 0;
    for(int d = 0; d <= lim; d++){
        if(!lz and d == last) continue;
        s += count(a, i - 1, d, lz and d == 0, b and d == lim);
    }

    return dp[i][last][lz][b] = s;
}

int count(string &a){ return count(a, a.size(), -1, 1, 1); }

void solve() {
    int a, b; cin >> a >> b;

    string aa = to_string(a - 1), bb = to_string(b);

    memset(dp, -1, sizeof(dp));
    int res1 = count(aa);
    memset(dp, -1, sizeof(dp));
    int res2 = count(bb);

    cout << res2 - res1 << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    solve();
}

