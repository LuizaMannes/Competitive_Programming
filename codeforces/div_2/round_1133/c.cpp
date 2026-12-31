#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n; cin >> n;

    vector<int> ar(n);
    for(int i = 0; i < n; i++) cin >> ar[i];

    int l = 0, r = 1e7, res = 0;
    while(l <= r){
        int mid = (l + r) / 2;

        vector<int> id;
        for(int i = 0; i < n - 1; i++) {
            if(abs(ar[i] - ar[i + 1]) > mid) {
                id.emplace_back(ar[i] < ar[i + 1] ? i : i + 1);
            }
        }

        id.erase(unique(id.begin(), id.end()), id.end());

        if(id.size() >= 3) {
            l = mid + 1;
            continue;
        }

        if(id.size() == 2) {
            vector<int> a = ar;
            int ll = id[0], rr = id[1];
            while(ll <= rr) {
                swap(a[ll], a[rr]);
                a[ll] *= 2;
                a[rr] *= 2;
                ll++;
                rr--;
            }

            bool ok = 1;
            for(int i = 0; i < n - 1; i++) {
                if(abs(a[i] - a[i + 1]) > mid) ok = 0;
            }

            if(ok) {
                res = mid;
                r = mid - 1;
            }else l = mid + 1;
            continue;
        }

        if(id.size() == 1){
            int ll = id[0], rr = -1;
            for(int i = ll; i >= 0; i--){
                if(i != 0 and abs(ar[ll] * 2 - ar[i - 1]) <= mid and ll != n - 1 and abs(ar[ll + 1] - ar[i] * 2) <= mid) {
                    rr = i; 
                    break;
                }
                if(ll == n - 1 and i != 0 and abs(ar[ll] * 2 - ar[i - 1]) <= mid) {
                    rr = i;
                    break;
                }
            }

            if(rr == -1 and abs(ar[0] * 2 - ar[ll + 1]) <= mid) rr = 0;

            for(int i = ll; i < n and rr == -1; i++){
                if(i != n - 1 and abs(ar[ll] * 2 - ar[i + 1]) <= mid and ll != 0 and abs(ar[ll - 1] - ar[i] * 2) <= mid) {
                    rr = i;
                    break;
                }
                if(ll == 0 and i != n - 1 and abs(ar[ll] * 2 - ar[i + 1]) <= mid) {
                    rr = i;
                    break;
                }
            }

            if(rr == -1 and abs(ar[n - 1] * 2 - ar[ll + 1]) <= mid) rr = n - 1;

            if(rr == -1){
                l = mid + 1;
                continue;
            }

            vector<int> a = ar;
            while(ll <= rr) {
                swap(a[ll], a[rr]);
                a[ll] *= 2;
                a[rr] *= 2;
                ll++;
                rr--;
            }

            bool ok = 1;
            for(int i = 0; i < n - 1; i++) {
                if(abs(a[i] - a[i + 1]) > mid) ok = 0;
            }

            if(ok) {
                res = mid;
                r = mid - 1;
            }else l = mid + 1;
        }

        if(id.size() == 0) {
            res = mid;
            r = mid - 1;
        }
    }

    cout << res << endl;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

