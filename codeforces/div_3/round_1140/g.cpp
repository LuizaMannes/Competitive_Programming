#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

const int mod = 1e9 + 7;

int add(int a, int b) {
    a += b;
    if(a < 0) a += mod;
    if(a >= mod) a -= mod;
    return a;
}

int mul(int a, int b) { return a * b % mod; }

void solve() {
    int n; cin >> n;
    vector<int> phi(2 * n + 1);
    for (int i = 0; i <= 2 * n; i++) phi[i] = i;
    for (int i = 2; i <= 2 * n; i++) {
        if (phi[i] == i)
            for (int j = i; j <= 2 * n; j += i) phi[j] -= phi[j] / i;
    }

    int res = 0;
    for(int i = 1; i <= n * 2; i++) {
        int a = n / i;
        int cur = mul(a, mul(a, a));
       
        if(i % 2 == 0 and i / 2 <= n) {
            int b = (n + i / 2) / i;
            cur = add(cur, mul(b, mul(b, b)));
        }

        cur = mul(cur, phi[i]);
        res = add(res, cur);
    }
    cout << res << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

