#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n; cin >> n;

    vector<int> ar(n);
    for(int i = 0; i < n; i++) cin >> ar[i];

    for(int i = 1; i < n; i++) {
        if(abs(ar[i] - ar[i - 1]) > 1) {
            cout << -1 << endl;
            return;
        }
    }

    ar.push_back(1e9 + 10);
    int last = 1e9 + 10, res = 0;
    for(int i = 0; i < n; i++) {
        if(ar[i] <= last and ar[i] <= ar[i + 1]) res++;
        last = ar[i];
    }
    cout << res << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

