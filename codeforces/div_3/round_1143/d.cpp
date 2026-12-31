#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'


void solve() {
    int n; cin >> n;

    vector<int> ar(n);
    for(int i = 0; i < n; i++) cin >> ar[i];

    vector<int> b;
    vector<int> p(31);
    for(int i = 0; i < n; i++) {
        int a = ar[i], cnt = 0;
        while(a % 2 == 0) {
            a /= 2;
            cnt++;
        }

        if(a == 1) p[cnt]++;
        else b.push_back(ar[i]);
    }

    map<int,int> f;
    int m = b.size();
    for(int i = 0; i < m; i++) f[b[i]]++;

    int res = 0;
    for(int i = 0; i < m; i++) {
        int c = b[i];
        while(f[c] > 1) {
            res++;
            int a = c, cnt = 0;
            while(a % 2 == 0) {
                a /= 2;
                cnt++;
            }
            f[c]--;
            c += (1ll << cnt);
            f[c]++;
        }
        int a = c, cnt = 0;
        while(a % 2 == 0) {
            a /= 2;
            cnt++;
        }
        if(a == 1) p[cnt]++, f[c]--;
    }

    int c = 0;
    for(int i = 0; i < 31 || c > 0; i++) {
        int a = c + (i < 31 ? p[i] : 0);
        c = max(0ll, a - 1);
        res += c;
    }

    cout << res << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

