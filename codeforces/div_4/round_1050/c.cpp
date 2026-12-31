#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n, m; cin >> n >> m;

    int res = 0, cur = 0, mn = 0;
    for(int i = 0; i < n; i++){
        int a, b; cin >> a >> b;
        if(b != cur) {
            cur = b;
            res++;
            mn++;
        }

        a -= mn;
        int c = a / 2;
        res += c * 2;
        mn += a;
    }

    m -= mn;
    res += m;

    cout << res << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

