#include <bits/stdc++.h>

using namespace std;

#define endl '\n'

const int N = 2e5 + 5;
vector<int> divs[N];

void solve() {
    int n; cin >> n;

    vector<int> ar(n);
    for(int i = 0; i < n; i++) cin >> ar[i];

    vector<int> ff(n + 1), mx, vis(n + 1);
    int res = 0;
    for(int i = 0; i < n; i++){
        vector<int> next;
        for(auto j: divs[ar[i]]){
            ff[j]++;
            if(ff[j] == i + 1){
                if(!vis[j]){
                    next.push_back(j);
                    vis[j] = 1;
                }
                continue;
            }
            res = max(res, ff[j]);
        }
        
        for(int j = 0; j < mx.size(); j++){
            if(ff[mx[j]] != i + 1){
                res = max(res, ff[mx[j]]);
                vis[mx[j]] = 0;
            } else next.push_back(mx[j]);
        }

        swap(next, mx);
        cout << res << " ";
    }
    cout << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    for(int i = 2; i < N; i++){
        for(int j = i; j < N; j+=i) divs[j].push_back(i);
    }
    int tc;cin >> tc; while(tc--) solve();
}

