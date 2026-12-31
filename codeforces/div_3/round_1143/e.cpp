#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n; cin >> n;
    map<pair<int,int>,int> f;

    pair<int,int> cur = {1e18, -1e18};
    f[cur]++;
    int res = 0;
    for(int i = 0; i < n; i++) {
        char a; cin >> a;
        if(a == 'T') {
            int b; cin >> b;
            cur.first += b;
            cur.second -= b;
        }else swap(cur.first, cur.second);
        res += f[cur];
        f[cur]++;
    }
    cout << res << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

