#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

const int P = 5e6 + 1;
vector<bool> is_prime(P, true);
vector<int> prime;
int primes[P], cnt = 0;

void solve() {
    int n; cin >> n;

    for(int i = 0; i < n; i++){
        int a; cin >> a;
        cout << *lower_bound(prime.begin(), prime.end(), a) << " ";
    }

    cout << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    is_prime[0] = is_prime[1] = 0;
    for (int i = 2; i < P; i++) {
        if (is_prime[i]) {
            prime.push_back(i);
            primes[cnt++] = i;
        }
        for (int j = 0; j < cnt && i * primes[j] < P; j++) {
            is_prime[i * primes[j]] = 0;
            if (i % primes[j] == 0) break;
        }
    }
    int tc;cin >> tc; while(tc--) solve();
}

