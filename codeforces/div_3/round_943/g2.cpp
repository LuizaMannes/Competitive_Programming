#include <bits/stdc++.h>

using namespace std;

#define endl '\n'

vector<int> get_z(string &s) {
    int n = (int)s.size();
    vector<int> z(n);
    for (int i = 1, l = 0, r = 0; i < n; i++) {
        if (i <= r) z[i] = min(r - i + 1, z[i - l]);
        while (i + z[i] < n && s[i + z[i]] == s[z[i]]) z[i]++;
        if (i + z[i] - 1 > r) {
            r = i + z[i] - 1;
            l = i;
        }
    }
    return z;
}

vector<int> z;

int matching(string &s, int len) {
    int n = z.size();
    int cnt = 1;

    for (int i = len; i < n;) {
        if (z[i] >= len) {
            cnt++;
            i += len;
        } else {
            i++;
        }
    }

    return cnt;
}

void solve() {
    int n, l, r; cin >> n >> l >> r;
    string s; cin >> s;

    z = get_z(s);
 
    vector<int> ans(n + 1);
    for(int i = 1; i * i <= n; i++) {
        int ll = 1, rr = n, res = 0;
        while(ll <= rr){
            int mid = (ll + rr) / 2;

            if(matching(s, mid) >= i) {
                res = mid; ll = mid + 1;
            }else rr = mid - 1;
        }

        ans[i] = res;
    }

    for(int i = 1; i * i <= n; i++) {
        int m = matching(s, i);
        for(int j = sqrt(n) + 1; j <= m; j++) ans[j] = i;
    }
    for(int i = l; i <= r; i++) cout << ans[i] << " ";
    cout << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int t; cin >> t; while(t--) solve();
}
