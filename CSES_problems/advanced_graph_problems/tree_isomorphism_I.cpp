#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

const int mx = 1e5 + 5;
vector<int> adj1[mx], adj2[mx];
vector<vector<int>> k(2,vector<int> (mx));
map<vector<int>, int> f;
int t = 0;

void dfs(int u, int id, int p = 0){
    vector<int> cur;
    if(id == 0){
        for(auto v: adj1[u]){
            if(v != p) {
                dfs(v, id, u);
                cur.push_back(k[id][v]);
            }
        }
    }else{
        for(auto v: adj2[u]){
            if(v != p) {
                dfs(v, id, u);
                cur.push_back(k[id][v]);
            }
        }
    }

    sort(cur.begin(), cur.end());
    if(!f[cur]) f[cur] = ++t;
    k[id][u] = f[cur];
}

void solve() {
    int n; cin >> n;

    for(int i = 0; i < n - 1; i++) {
        int a, b; cin >> a >> b;
        adj1[a].push_back(b);
        adj1[b].push_back(a);
    }

    for(int i = 0; i < n - 1; i++){
        int a, b; cin >> a >> b;
        adj2[a].push_back(b);
        adj2[b].push_back(a);
    }

    dfs(1, 0);
    dfs(1, 1);

    if(k[1][1] == k[0][1]) cout << "YES" << endl;
    else cout << "NO" << endl;
        

    for(int i = 1; i <= n; i++) {
        adj1[i].clear();
        adj2[i].clear();
        k[0][i] = 0;
        k[1][i] = 0;
    }
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

