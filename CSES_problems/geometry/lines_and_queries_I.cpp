#include <bits/stdc++.h>
 
using namespace std;
 
#define int long long
#define endl '\n'
 
const int mx = 1e5 + 5;
 
struct Line{
    int m, b;
    Line(int m = 0, int b = -LLONG_MAX) : m(m), b(b) {}
    int operator()(int x) { return x * m + b; }
} tree[mx * 4];
 
void insert(int p, int l, int r, Line x){
    if(l + 1 == r){
        if(tree[p](l) < x(l)) tree[p] = x;
    }else{
        int mid = (l + r) / 2;
 
        if(tree[p].m > x.m) swap(tree[p], x);
        if(tree[p](mid) < x(mid)){
            swap(tree[p], x);
            insert(p * 2, l, mid, x);
        }else insert(p * 2 + 1, mid, r, x);
    }
}
 
int query(int p, int l, int r, int x){
    if(l + 1 == r) return tree[p](x);
    else{
        int mid = (l + r) / 2;
        if(x < mid) return max(tree[p](x), query(p * 2, l, mid, x));
        else return max(tree[p](x), query(p * 2 + 1, mid, r, x));
    }
}
 
void solve() {
    int n; cin >> n;
 
    for(int i = 0; i < n; i++){
        int t; cin >> t;
        if(t == 1){
            int m, b; cin >> m >> b;
            Line l(m, b);
            insert(1, 0, mx - 1, l);
        }else{
            int x; cin >> x;
            cout << query(1, 0, mx - 1, x) << endl;
        } 
    }
}
 
signed main() {
    cin.tie(0)->sync_with_stdio(0);
    solve();
}

