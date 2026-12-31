#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

const int mx = 2e5 + 5;
vector<int> adj[mx], ar(mx), vis(mx), res(mx, 0);

void dfs(int u, int p) {
    for(auto v: adj[u]) {
        if(v != p and vis[v] and ar[v] < ar[u]) {
            res[v] = res[u] + 1; 
            dfs(v, u);
        }
    }
}

void solve() {
    int n; cin >> n;

    for(int i = 1; i <= n; i++) cin >> ar[i];

    vector<int> in(n + 1);
    for(int i = 0; i < n - 1; i++) {
        int a, b; cin >> a >> b;
        in[a]++;
        in[b]++;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    queue<int> q;
    for(int i = 1; i <= n; i++) {
        if(in[i] == 1) {
            q.emplace(i);
        }
    }

    int cnt = 0;
    while(q.size()) {
        int u = q.front();
        q.pop();

        for(auto v: adj[u]) {
            if(in[v] and ar[u] < ar[v]) {
                vis[u] = 1;
                in[v]--;
                cnt++;
                if(in[v] == 1) {
                    q.emplace(v);
                }
            }
        }
    }

    for(int i = 1; i <= n; i++) if(!vis[i]) dfs(i, 0);
    
    for(int i = 1; i <= n; i++) {
        cout << res[i] + (n - cnt) << " ";
    }
    cout << endl;

    for(int i = 0; i <= n; i++) {
        adj[i].clear();
        ar[i] = 0;
        vis[i] = 0;
        res[i] = 0;
    }
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

