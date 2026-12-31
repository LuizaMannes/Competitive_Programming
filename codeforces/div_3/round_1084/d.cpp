#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n, a, b; cin >> n >> a >> b;

    vector<int> ar(n);
    for(int i = 0; i < n; i++) cin >> ar[i];

    vector<int> in, out;
    for(int i = 0; i < n; i++) {
        if(i > a - 1 and i < b) in.push_back(ar[i]);
        else out.push_back(ar[i]);
    }

    if(!in.size()) in.push_back(1e18);
    vector<int> nin;
    int id = min_element(in.begin(), in.end()) - in.begin();
    for(int i = id; i < in.size(); i++) nin.push_back(in[i]);
    for(int i = 0; i < id; i++) nin.push_back(in[i]);
    
    vector<int> res;
    bool ok = 0;
    for(int i = 0; i < out.size(); i++) {
        if(out[i] < nin[0]) res.push_back(out[i]);
        else {
            ok = 1;
            for(int j = 0; j < nin.size(); j++) res.push_back(nin[j]);
            for(int j = i; j < out.size(); j++) res.push_back(out[j]);
            break;
        }
    }

    if(!ok) for(int j = 0; j < nin.size(); j++) res.push_back(nin[j]);

    for(int i = 0; i < n; i++) cout << res[i] << " ";
    cout << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

