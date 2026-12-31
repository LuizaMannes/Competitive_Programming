#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n; cin >> n;

    vector<int> im;
    int res = 0;
    for(int i = 0; i < n; i++){
        int a; cin >> a;
        if(a & 1) im.push_back(a);
        else res += a;
    }

    if(!im.size()) {
        cout << 0 << endl;
        return;
    }

    sort(im.rbegin(), im.rend());

    for(int i = 0; i < (im.size() + 1) / 2; i++){
        res += im[i];
    }

    cout << res << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

