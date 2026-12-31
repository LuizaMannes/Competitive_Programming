#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n, s; cin >> n >> s;

    int cur = n * (n + 1) / 2;
    if(cur > s) {
        cout << -1 << endl;
        return;
    }

    vector<int> res(n);
    iota(res.begin(), res.end(), 1);

    int dif = s - cur, qnt = dif / n, x = dif % n;
    for(int i = n - 1; i >= 0; i--) {
        res[i] += qnt;
        if(x) res[i]++, x--;
        cout << res[i] << " ";
    }

    cout << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

