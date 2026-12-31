#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

vector<int> get_z(vector<int> &s) {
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

vector<int> matching(vector<int> &s, vector<int> &t) {
    vector<int> k = t;
    k.emplace_back(1e18);
    for(int i = 0; i < s.size(); i++) k.emplace_back(s[i]);
    vector<int> z = get_z(k), match;
    int n = (int)t.size();
    for (int i = n + 1; i < (int)z.size(); i++)
        if (z[i] == n) match.push_back(i - n - 1);
    return match;
}

void solve() {
    int n, m; cin >> n >> m;

    vector<int> a(n), b(m);
    for(int i = 0; i < n; i++) cin >> a[i];
    for(int i = 0; i < m; i++) cin >> b[i];

    if(m == 1) {
        cout << n << endl;
        return;
    }

    vector<int> ad(n - 1), bd(m - 1);
    for(int i = 0; i < n - 1; i++) ad[i] = a[i] - a[i + 1];
    for(int i = 0; i < m - 1; i++) bd[i] = b[i] - b[i + 1];

    cout << matching(ad, bd).size() << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    solve();
}

