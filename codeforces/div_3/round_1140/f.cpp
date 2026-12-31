#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n, m, s; cin >> n >> m >> s;

    vector<int> h(n + 1);
    for(int i = 1; i <= n; i++) cin >> h[i];

    vector<pair<int,int>> adj[n + 1];
    for(int i = 0; i < m; i++) {
        int a, b; cin >> a >> b;
        adj[a].push_back({h[b],b});
        adj[b].push_back({h[a],a});
    }

    for(int i = 1; i <= n; i++) sort(adj[i].begin(), adj[i].end());

    vector<int> dist(n + 1, -1);
    vector<int> p(n + 1);
    dist[s]= 0;
    queue<int> q;
    q.emplace(s);
    while(q.size()){
        auto u = q.front();
        q.pop();
        int d = dist[u];
        for(auto [height, v]: adj[u]) {
            if(h[u] < h[v]) continue;
            if(dist[v] == -1) {
                dist[v] = d + 1;
                q.emplace(v);
            }
            if(p[v] >= adj[v].size()) continue;
            int k = adj[v][p[v]].second;
            while(p[v] < adj[v].size() and h[k] <= h[u] * 2 - h[v]) {
                if(dist[k] == -1) {
                    dist[k] = d + 1;
                    q.emplace(k);
                }
                p[v]++;
                if(p[v] >= adj[v].size()) break;
                k = adj[v][p[v]].second;
            }
        }
    }

    for(int i = 1; i <= n; i++) cout << dist[i] << " ";
    cout << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

