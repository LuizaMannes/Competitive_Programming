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

int matching(string &s, string &t) {
    string k = t + "$" + s;
    vector<int> z = get_z(k), match;
    int n = (int)t.size();
    for (int i = n + 1; i < (int)z.size(); i++)
        if (z[i] == n) {
            match.push_back(i - n - 1);
            i += n - 1;
        }
    return match.size();
}

void solve() {
    int n, l, r; cin >> n >> l >> r;
    string s; cin >> s;

    int ll = 1, rr = n, res = 0;
    while(ll <= rr){
        int mid = (ll + rr) / 2;

        string t;
        for(int i = 0; i < mid; i++) t += s[i];

        if(matching(s, t) >= l) {
            res = mid; ll = mid + 1;
        }else rr = mid - 1;
    }

    cout << res << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int t; cin >> t; while(t--) solve();
}


