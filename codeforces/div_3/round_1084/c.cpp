#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n; cin >> n;
    string s; cin >> s;
    for(int i = 0; i < n - 1; i++) if(s[i] == s[i + 1]) s[i] = s[i + 1] = '*';

    vector<int> pref(n + 1);
    for(int i = 0; i < n; i++) pref[i + 1] = pref[i] + (s[i] != '*');
    for(int i = 3; i < n; i += 2) {
        for(int j = 0; j < n; j++) {
            if(j + i < n and s[i + j] == s[j] and pref[i + j] - pref[j + 1] == 0) {
                s[j] = s[i + j] = '*'; 
            }
        }
        for(int j = 0; j < n; j++) pref[j + 1] = pref[j] + (s[j] != '*');

    }

    for(int i = 0; i < n; i++) if(s[i] != '*') {
        cout << "NO" << endl;
        return;
    }

    cout << "YES" << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

