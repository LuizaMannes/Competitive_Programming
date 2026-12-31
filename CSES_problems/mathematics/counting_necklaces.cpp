#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

const int mod = 1e9 + 7;

int add(int a, int b) { 
    a += b;
    if(a >= mod) a -= mod;
    if(a < 0) a += mod;
    return a;
}

int mul(int a, int b) { return (a * b) % mod; }

int exp(int a, int b){
    int res = 1;
    while(b){
        if(b & 1) res = mul(res, a); 
        a = mul(a, a);
        b /= 2;
    }

    return res;
}

int inv(int a) { return exp(a, mod - 2); }

int phi(int n) {
    int result = n;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            while (n % i == 0) n /= i;
            result -= result / i;
        }
    }
    if (n > 1) result -= result / n;
    return result;
}

void solve() {
    int n, m; cin >> n >> m;

    vector<int> divs;
    for (int d = 1; d * d <= n; d++) {
        if (n % d == 0) {
            divs.push_back(d);
            if (d * d != n) divs.push_back(n / d);
        }
    }
    sort(divs.begin(), divs.end());

    int res = 0;
    for(auto d: divs){
       res = add(res, mul(phi(n / d), exp(m, d)));
    }

    res = mul(res, inv(n));

    cout << res << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    solve();
}

