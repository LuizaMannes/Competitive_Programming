#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

const int mx = 3e3 + 3, mod = 1e9 + 7;

int fat[mx], ifat[mx];

int add(int a, int b) {
    a += b;
    if(a < 0) a += mod;
    if(a >= mod) a-=mod;

    return a;
}

int mul(int a, int b) { return (a * b) % mod; }

int bbexp(int a, int b) {
    int res = 1;
    while(b){ 
        if(b & 1) res = mul(res, a);
        a = mul(a, a);
        b /= 2;
    }

    return res;
}

int inv(int a) { return bbexp(a, mod - 2); }

int choose(int a, int b) { return mul(fat[a], mul(ifat[b], ifat[a - b])); }

void solve() {
    int n, x; cin >> n >> x;

    vector<int> a, b;
    for(int i = 0; i < n; i++) {
        char c; cin >> c;
        int d; cin >> d;
        if(c == '+') a.push_back(d);
        if(c == '-') a.push_back(-d);
        if(c == 'x') b.push_back(d);
        if(c == '/') b.push_back(inv(d));
    }

    vector<vector<int>> dp(b.size() + 1, vector<int> (b.size() + 1));
    for(int i = 0; i < b.size() + 1; i++) dp[i][0] = 1;

    for(int i = 0; i < b.size(); i++){
        for(int j = 0; j < b.size(); j++) {
            dp[i + 1][j + 1] = add(dp[i][j + 1], mul(b[i], dp[i][j]));
        }
    }

    int s = 0;
    for(int i = 0; i < b.size() + 1; i++) {
        s = add(s, mul(dp[b.size()][i], inv(choose(b.size(), i))));
    }
    s = mul(s, inv(b.size() + 1));

    int sy = 0;
    for(int i = 0; i < a.size(); i++) sy = add(sy, a[i]);

    cout << add(mul(s, sy), mul(x, dp[b.size()][b.size()])) << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    fat[0] = 1; ifat[0] = inv(1);
    for(int i = 1; i < mx; i++) {
        fat[i] = mul(fat[i - 1], i);
        ifat[i] = inv(fat[i]);
    }
    int tc;cin >> tc; while(tc--) solve();
}

