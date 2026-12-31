#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n, m; cin >> n >> m;

    vector<pair<int,int>> a(n), b(m);
    for(int i = 0; i < n; i++) cin >> a[i].second >> a[i].first;
    for(int i = 0; i < m; i++) cin >> b[i].second >> b[i].first;
    
    sort(a.rbegin(), a.rend());

    priority_queue<int, vector<int>, greater<>> pq;
    vector<int> pref(n + 5);
    int mx = 0, s = 0, l = 0;
    for(int k = n + 1; k >= 1; k--) {
        while(l < n and a[l].first >= k - 1) {
            pq.emplace(a[l].second); 
            s += a[l].second;
            l++;
        }
        while(pq.size() > k) {
            s -= pq.top();
            pq.pop();
        }
        mx = max(mx, s);
        pref[k] = pq.size() == k ? s - pq.top() : s; 
    }

    for(int i = 1; i < n + 5; i++) pref[i] = max(pref[i], pref[i - 1]);

    for(int i = 0; i < m; i++){
        cout << max(mx, b[i].second + pref[b[i].first + 1]) << " ";
    }
    cout << endl;
          
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

