#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n, q; cin >> n >> q;

    vector<int> ar(n + 1);
    map<int, vector<int>> id;
    id[0].emplace_back(0);
    for(int i = 1; i <= n; i++) {
        cin >> ar[i];
        ar[i] ^= ar[i - 1];
        id[ar[i]].emplace_back(i);
    }

    while(q--){
        int l, r; cin >> l >> r;

        if(ar[l - 1] == ar[r]) {
            cout << "YES" << endl;
            continue;
        }

        int a = *--lower_bound(id[ar[l-1]].begin(), id[ar[l-1]].end(), r);
        int b = *lower_bound(id[ar[r]].begin(), id[ar[r]].end(), l);
        if(a > b) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}
 
