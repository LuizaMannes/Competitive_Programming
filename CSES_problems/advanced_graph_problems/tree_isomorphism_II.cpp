#include <bits/stdc++.h>

using namespace std;

#define endl '\n'

const int mx = 1e5 + 5;
vector<int> adj1[mx], adj2[mx];
vector<vector<int>> k(4,vector<int> (mx));
map<vector<int>, int> f;
vector<int> sz1(mx,1), sz2(mx,1);
vector<int> c1, c2;
int t = 0;

void dfs(int u, int id, int p = 0){
    vector<int> cur;
    if(id == 0 or id == 1){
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

void get_size1(int u, int p = 0){
    for(auto v: adj1[u]){
        if(v != p){
            get_size1(v, u);
            sz1[u] += sz1[v];
        }
    }
}

void get_size2(int u, int p = 0){
    for(auto v: adj2[u]){
        if(v != p){
            get_size2(v, u);
            sz2[u] += sz2[v];
        }
    }
}

void find_centroid1(int u, int p, int s){
    bool c = 1;
    for(auto v: adj1[u]){
        if(v != p){
            find_centroid1(v, u, s);
            if(sz1[v] > s / 2){
                c = 0;
            }
        }
    }
    if(s - sz1[u] > s / 2) c = false;
    if(c)c1.push_back(u);
}

void find_centroid2(int u, int p, int s){
    bool c = 1;
    for(auto v: adj2[u]){
        if(v != p){
            find_centroid2(v, u, s);
            if(sz2[v] > s / 2){
                c = 0;
            }
        }
    }
    if(s - sz2[u] > s / 2) c = false;

    if(c) c2.push_back(u);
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

    get_size1(1);
    get_size2(1);
    find_centroid1(1, 0, n); 
    find_centroid2(1, 0, n); 

    int u1 = c1[0], u2 = c1[c1.size() - 1], v1 = c2[0], v2 = c2[c2.size() - 1];

    dfs(u1, 0);
    dfs(u2, 1);
    dfs(v1, 2);
    dfs(v2, 3);

    if(k[0][u1] == k[2][v1] or k[0][u1] == k[3][v2]) cout << "YES" << endl;
    else if(k[1][u2] == k[2][v1] or k[1][u2] == k[3][v2]) cout << "YES" << endl;
    else cout << "NO" << endl;
        

    c1.clear(), c2.clear();
    for(int i = 1; i <= n; i++) {
        sz1[i] = 1;
        sz2[i] = 1;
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

