#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n; cin >> n;

    if(n == 2) {
        cout << 1 << " " << 1 << endl;
        cout << 2 << " " << 2 << endl;
        return;
    }

    if(n == 3) {
        cout << 1 << " " << 1 << endl;
        cout << 1 << " " << 2 << endl;
        cout << 3 << " " << 3 << endl;
        return;
    }

    int x = 1;
    cout << 1 << " " << 1 << endl;
    for(int i = 1; i < (n + 1) / 2; i++) {
        cout << 1 << " " << 1 + x << endl;
        x += 2;
    }

    x = 1;
    for(int i = 1; i < (n + 1) / 2 - 1; i++) {
        cout << n << " " << n - x << endl;
        x += 2;
    }

    if(n%2==0) cout << n - 1  << " " << 1 << endl;
    cout << n << " " << n << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}


