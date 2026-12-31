#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n; cin >> n;

    vector<int> ar(n);
    for(int i = 0; i < n; i++) cin >> ar[i];

    bool ndec = 1;
    for(int i = 1; i < n; i++) if(ar[i] < ar[i - 1]) ndec = 0;

    cout << (ndec ? n : 1) << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

