#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n; cin >> n;

    vector<int> p, im;
    int sum = 0;
    for(int i = 0; i < n; i++) {
        int a; cin >> a;
        sum += a;
        if(i & 1) im.emplace_back(a);
        else p.emplace_back(a);
    }

    sort(im.begin(), im.end());
    sort(p.begin(), p.end());
    int l = 0, r = 0;
    while(l < im.size() and r < p.size()){
        if(sum - (im[l] + p[r]) + (-im[l]) + (-p[r]) < sum) break;
        sum -= im[l];
        sum -= p[r];
        sum += -im[l];
        sum += -p[r];
        l++;
        r++;
    }

    cout << sum << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

