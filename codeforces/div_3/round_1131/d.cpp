#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n; cin >> n;

    vector<int> ar(n);
    map<int,int> f;
    for(int i = 0; i < n; i++) {
        cin >> ar[i];
        f[ar[i]]++;
    }
    sort(ar.begin(), ar.end());
    ar.erase(unique(ar.begin(), ar.end()), ar.end());

    int l = 0, r = ar.size() - 1, ql = f[ar[0]], qr = f[ar[ar.size() - 1]];
    int res = 0, c = 0;
    while(l < r){
        if(ql < qr){
            l++;
            int dif = ar[l] - ar[l - 1];
            res += dif;
            c += dif * ql;
            ql += f[ar[l]];
        }else{
            r--;
            int dif = ar[r + 1] - ar[r];
            res += dif;
            c += dif * qr;
            qr += f[ar[r]];
        }
    }

    cout << c << " " << res << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

