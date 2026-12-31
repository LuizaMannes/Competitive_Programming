#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n; cin >> n;

    vector<int> ar(n);
    for(int i = 0; i < n; i++) cin >> ar[i];
    sort(ar.begin(), ar.end());

    vector<int> b(16, 1);
    for(int i = 2; i < 15; i+=3) b[i] = 0;

    for(int i = 0; i < n; i++) if(b[ar[i]]) {
        cout << ar[i] << endl;
        return;
    }
    cout << -1 << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

