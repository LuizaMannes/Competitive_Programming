#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n, m; cin >> n >> m;

    vector<string> ar(n);
    vector<pair<int,int>> s(n);
    for(int i = 0; i < n; i++) {
        cin >> ar[i];
        int cnt = 0;
        for(int j = 0; j < m; j++) cnt += ar[i][j] == '#';
        s[i] = {cnt, i};
    }

    sort(s.rbegin(), s.rend());

    for(int i = 1; i < n; i++) {
        string a = ar[s[i].second];
        string b = ar[s[i - 1].second];
        for(int j = 0; j < m; j++) {
            if(a[j] == '#' and b[j] != '#') {
                cout << "NO" << endl;
                return;
            }
        }
    }
    cout << "YES" << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

