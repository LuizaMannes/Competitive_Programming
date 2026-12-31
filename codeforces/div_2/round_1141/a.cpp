#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n, x; cin >> n >> x;
    vector<int> ar(n);
    for(int i = 0; i < n; i++) cin >> ar[i];

    vector<int> res(n);
    for(int i = 0; i <= n; i++){
        vector<int> b;
        for(int j = 0; j < n; j++) {
           if(j == i) b.emplace_back(x);
           b.emplace_back(ar[j]);
        }
        if(i == n) b.emplace_back(x);

        for(int j = 1; j < n + 1; j++) b[j] = max(b[j], b[j - 1]);

        int s = b[0];
        for(int j = 0; j < n; j++) {
            s += b[j + 1];
            if(i <= j + 1) res[j] = max(res[j], s);
        }
    }

    for(int i = 0; i < n; i++) cout << res[i] << " ";
    cout << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

