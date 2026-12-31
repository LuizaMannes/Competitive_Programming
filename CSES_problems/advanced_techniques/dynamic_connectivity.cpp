#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

const int mx = 1e5 + 5;

vector<int> pai(mx), sz(mx, 1), res(mx);
vector<vector<pair<int,int>>> seg(mx * 4);
stack<stack<pair<int &, int>>> changes;
int comp;

int find(int a) { return a == pai[a]? a: find(pai[a]); }

void checkpoint() { changes.emplace(); }
void change(int &a, int b){
    changes.top().emplace(a, a);
    a = b;
}

bool unite(int a, int b){
    a = find(a), b = find(b);
    if(a == b) return false;
    if(sz[a] < sz[b]) swap(a, b);
    change(pai[b], a);
    change(sz[a], sz[a] + sz[b]);
    change(comp, comp - 1);
    return true;
}

void rollback(){
    while(changes.top().size()){
        auto [a, b] = changes.top().top();
        a = b;
        changes.top().pop();
    }
    changes.pop();
}

void update(int p, int l, int r, int L, int R, pair<int,int> x){
    if(l > R || r < L) return; 
    if(l >= L and r <= R) seg[p].push_back(x);
    else{
        int mid = (l + r) / 2;
        update(p * 2, l, mid, L, R, x);
        update(p * 2 + 1, mid + 1, r, L, R, x);
    }
}

void dfs(int p, int l, int r){
    checkpoint();
    for(auto [a, b] : seg[p]) unite(a, b);
    if(l == r) res[l] = comp;
    else{
        int mid = (l + r) / 2;
        dfs(p * 2, l, mid);
        dfs(p * 2 + 1, mid + 1, r);
    }
    rollback();
}

void solve() {
    int n, m, k; cin >> n >> m >> k;
    comp = n;
    iota(pai.begin(), pai.end(), 0);

    map<pair<int,int>, int> last, on;
    for(int i = 0; i < m; i++){
        int a, b; cin >> a >> b;
        if(a > b) swap(a, b);
        pair<int,int> p = {a, b};
        last[p] = 0;
        on[p] = 1;
    }

    for(int i = 1; i <= k; i++){
        int x, a, b; cin >> x >> a >> b;
        if(a > b) swap(a, b);
        pair<int,int> p = {a, b};
        if(x == 1){
            last[p] = i;
            on[p] = 1;
        }else{
            update(1, 0, k, last[p], i - 1, p);
            on[p] = 0;
        }
    }

    for(auto [p, q] : on){
        if(q == 0) continue;
        update(1, 0, k, last[p], k, p);
    }

    dfs(1, 0, k);

    for(int i = 0; i <= k; i++) cout << res[i] << " ";
    cout << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    solve();
}

