#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n; cin >> n;

    vector<int> adj[n + 1], ar(n + 1);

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
    vector<int> vis(n + 1);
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
                in[v]--;
                cnt++;
                if(in[v] == 1) {
                    vis[v] = 1;
                    q.emplace(v);
                }
            }
        }
    }

    cout << (n - cnt) << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}


