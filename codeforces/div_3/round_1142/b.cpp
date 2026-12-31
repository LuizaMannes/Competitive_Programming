#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    string s; cin >> s;

    if(s.back() == 'L') {
        cout << -1 << endl;
        return;
    }
    
    int res = 1;
    for(int i = s.size() - 1; i >= 0; i--) {
        if(s[i] == 'S') res *= 2, res++;
        else res++;
    }
    cout << res << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

