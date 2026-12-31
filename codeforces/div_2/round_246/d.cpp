#include <bits/stdc++.h>

using namespace std;

#define int long long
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

void solve() {
    string s; cin >> s;

    vector<int> z = get_z(s);
    z[0] = s.size();

    map<int,int> ok;
    int c = 0;
    for(int i = 0; i < s.size(); i++) {
        if(z[i] + i == s.size()) {
            ok[z[i]] = 1;
            c++;
        }
    } 

    map<int,int> f;
    vector<int> v;
    for(int i = 0; i < s.size(); i++) {
        if(z[i]) {
            v.emplace_back(z[i]);
            f[z[i]]++;
        }
    } 

    sort(v.begin(), v.end());
    v.erase(unique(v.begin(), v.end()), v.end());

    vector<int> suf(v.size() + 1);
    for(int i = v.size() - 1; i >= 0; i--) suf[i] = suf[i + 1] + f[v[i]];

    cout << c << endl;
    for(int i = 0; i < v.size(); i++){
        if(ok[v[i]]) cout << v[i] << " " << suf[i] << endl; 
    }
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    solve();
}
 
