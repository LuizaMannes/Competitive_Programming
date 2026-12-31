#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n; cin >> n;

    vector<pair<int,int>> ar(n);
    for(int i = 0; i < n; i++) {
        cin >> ar[i].first;
        ar[i].second = i;
    }

    sort(ar.rbegin(), ar.rend());

    int res = 0, cur = 0;
    for(int i = 0; i < n; i++) {
        res += abs(cur - ar[i].second);
        cur = ar[i].second;
    }

    cout << res << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

