#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n, k; cin >> n >> k;

    string s; cin >> s;

    int ll = -1;
    for(int i = 0; i < n; i++) if(s[i] == 'l') ll = i;

    int cnt = s[0] == 'o', res = 0;
    for(int i = 1; i < n - 1; i++) {
        int u = k;
        if(ll <= i) u--;
        if(s[i] != 'w') u--;
        u = min(u, i - cnt);
        bool nok = (cnt == 0 and u <= 0) or u < 0;
        if(!nok) res = max(res, cnt + 2 + u);
        cnt += s[i] == 'o';
    }
    cout << res << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

