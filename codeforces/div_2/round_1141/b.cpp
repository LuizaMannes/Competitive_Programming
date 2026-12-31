#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

const int P = 5e6 + 1;
vector<bool> is_prime(P, true);
int lpf[P], primes[P], cnt = 0;

map<int,int> factorize(int n) {
    map<int,int> f;
        for (int p : primes) {
        if (p * p > n) break;
        while (n % p == 0) f[p]++, n /= p;
    }
    if (n > 1) f[n]++;  
    return f;
}

void solve() {
    int a, b; cin >> a >> b;
    if(a == b) {
        cout << -1 << endl;
        return;
    }

    map<int,int> fa = factorize(a), fb = factorize(b);
    set<int> ps;
    for(auto [p, e] : fa) ps.emplace(p);
    for(auto [p, e] : fb) ps.emplace(p);

    int res = 1e18;
    for(int p: ps) {
        int ea = fa[p], eb = fb[p];
        if(ea == eb) continue;
        int k = min(ea, eb) + 1, c = 1;
        for(int i = 0; i < k; i++) c *= p;
        res = min(res, c);
    }

    cout << res << endl;
}

signed main() {
    is_prime[0] = is_prime[1] = 0;
    for (int i = 2; i < P; i++) {
        if (is_prime[i]) {
            lpf[i] = i;
            primes[cnt++] = i;
        }
        for (int j = 0; j < cnt && i * primes[j] < P; j++) {
            is_prime[i * primes[j]] = 0;
            lpf[i * primes[j]] = primes[j];
            if (i % primes[j] == 0) break;
        }
    }
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

