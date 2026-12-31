#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int a, d, l, r, k; cin >> a >> d >> l >> r >> k;

    int cur = a;
    if(cur >= l and cur <= r) cur = r + 1;
    for(int i = 0; i < k - 1; i++) {
        cur += d;
        if(cur >= l and cur <= r) cur = r + 1;
    }
    cout << cur << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

