#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n, x; cin >> n >> x;

    vector<int> ar(n);
    for(int i = 0; i < n; i++) cin >> ar[i];

    string res = "-";
    for(int i = 1; i < n; i++) {
        if(ar[i] >= ar[i - 1]) res += "-";
        else {
            string opmn, opmx;
            int mn, mx;
            if(ar[i] + x < ar[i] * x) {
                mn = ar[i] + x, mx = ar[i] * x;
                opmn = "+", opmx = "*";
            }
            else{
                mn = ar[i] * x, mx = ar[i] + x;
                opmn = "*", opmx = "+";
            }
            if(mn >= ar[i - 1]) ar[i] = mn, res += opmn;
            else if(mx >= ar[i - 1]) ar[i] = mx, res += opmx;
            else {
                cout << -1 << endl;
                return;
            }
        }
    }

    cout << res << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

