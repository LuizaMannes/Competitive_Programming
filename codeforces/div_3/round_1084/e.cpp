#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

namespace Sieve {
    const int P = 5e6 + 1;
    vector<bool> is_prime(P, true);
    int lpf[P], primes[P], cnt = 0;
    void build() {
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
    }
    int factorize(int n) {
        int ret = 1;
        while (n > 1) {
            if(n/lpf[n] != 1 and lpf[n] != lpf[n / lpf[n]]) return -1;
            ret = lpf[n];
            n /= lpf[n];
        }
        return ret;
    }
}

vector<int> a(1e6 + 6);
void solve() {
    int n; cin >> n;
    vector<int> ar(n);
    for(int i = 0; i < n; i++) cin >> ar[i];

    bool ndec = 1;
    for(int i = 1; i < n; i++) if(ar[i] < ar[i - 1]) ndec = 0;
    if(ndec) {
        cout << "Bob" << endl;
        return;
    }

    bool ok = 1;
    for(int i = 0; i < n; i++) {
        if(a[ar[i]] == -1) ok = 0; 
        ar[i] = a[ar[i]];
    }

    if(!ok) cout << "Alice" << endl;
    else {
        ndec = 1;
        for(int i = 1; i < n; i++) if(ar[i] < ar[i - 1]) ndec = 0;
        if(ndec) {
            cout << "Bob" << endl;
            return;
        }
        cout << "Alice" << endl;
    }
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    Sieve::build();
    for(int i = 1; i < 1e6 + 6; i++) {
        a[i] = Sieve::factorize(i);
    }
    int tc;cin >> tc; while(tc--) solve();
}

