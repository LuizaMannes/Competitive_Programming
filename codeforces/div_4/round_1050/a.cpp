#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int x, n; cin >> x >> n;

    int s = 0;
    for(int i = 0; i < n; i++){
        if(i & 1) s -= x;
        else s += x;
    }

    cout << s << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

