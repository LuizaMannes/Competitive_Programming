#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n; cin >> n;
    string s; cin >> s;

    int d = -1, res = 0, cur = 0;
    for(int i = 0; i < n; i++) {
        if(s[i] == 'R') {
            if(d == 1) {
                res += cur;
                cur++;
            } else if(d == 2) cur++;
            else cur = 1;
            d = 2;
        }else if(s[i] == 'L'){
            if(d == 2) {
                res += cur;
                cur++;
            } else if(d == 1) cur++;
            else cur = 1;
            d = 1;
        }else if(s[i] == 'U') {
            if(d == 4) {
                res += cur;
                cur++;
            } else if(d == 3) cur++;
            else cur = 1;
            d = 3;
        }else {
            if(d == 3) {
                res += cur;
                cur++;
            } else if(d == 4) cur++;
            else cur = 1;
            d = 4;
        }
    }

    cout << res << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

