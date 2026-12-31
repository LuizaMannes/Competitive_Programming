#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

int res(vector<int> &b, int dep){
    if(b.empty()) return 0;
    if(dep > 8) return -1;
    int ret = -1;
    for(int k = 0; k < 42; k++) {
        vector<int> nb;
        bool ok = 1;
        for(int i = 0; i < b.size(); i++) {
            int a = b[i] + k;
            if(a % 42 == 0) nb.push_back(a / 42);
            else if(a % 6 != 0) {
                ok = 0;
                break;
            }
        }
        if(!ok) continue;
        int mn = res(nb, dep + 1);
        if(mn == -1) continue;
        int m = mn * 42 + k;
        if(ret == -1 or m < ret) ret = m;
    }

    return ret;
}

void solve() {
    int n; cin >> n;
    vector<int> ar(n);
    for(int i = 0; i < n; i++) cin >> ar[i];
    cout << res(ar, 0) << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

