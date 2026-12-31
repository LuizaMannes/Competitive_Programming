#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

const int P = 5e6 + 1;
vector<bool> is_prime(P, true);
vector<int> prime;
int primes[P], cnt = 0;

void solve() {
    int a, b; cin >> a >> b;

    if(a == b) {
        cout << 0 << endl;
        return;
    }

    if(gcd(a, b) == 1){
        cout << 1 << endl;
        cout << b - a << endl;
        return;
    }

    for(int i = a + 1; i <= b; i++) {
        if(is_prime[i] and b % i != 0){
            cout << 2 << endl;
            cout << i - a << " " << b - i << endl;
            return;
        }
    }

    vector<int> dist(b + 1, 1e9), next(b + 1);
    for(int i = b; i >= a; i--){
        if(gcd(i, b) == 1) {
            dist[i] = 1;
            next[i] = b;
            continue;
        }
        for(int j = i; j <= b; j++) {
            if(gcd(i, j) != 1) continue;
            if(1 + dist[j] < dist[i]) next[i] = j;
            dist[i] = min(dist[i], 1 + dist[j]);
        }
    }

    vector<int> res;
    int id = next[a];
    int last = a;
    while(id != b){
        res.emplace_back(id - last);
        last = id;
        id = next[id];
    }

    res.emplace_back(id - last);
    cout << res.size() << endl;
    for(int i = 0; i < res.size(); i++) cout << res[i] << " ";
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

