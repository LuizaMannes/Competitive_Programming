#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

template<class T>
struct Point {
	typedef Point P;
	T x, y;
	explicit Point(T x=0, T y=0) : x(x), y(y) {}
	bool operator<(P p) const { return tie(x,y) < tie(p.x,p.y); }
	bool operator==(P p) const { return tie(x,y)==tie(p.x,p.y); }
	P operator+(P p) const { return P(x+p.x, y+p.y); }
	P operator-(P p) const { return P(x-p.x, y-p.y); }
	P operator*(T d) const { return P(x*d, y*d); }
	P operator/(T d) const { return P(x/d, y/d); }
	T dot(P p) const { return x*p.x + y*p.y; }
	T cross(P p) const { return x*p.y - y*p.x; }
    T cross(P a, P b) const { return (a-*this).cross(b-*this); }
    friend ostream& operator<<(ostream& os, P p) {
        return os << "(" << p.x << "," << p.y << ")"; }
};

void solve() {
    int x1, y1, x2, y2, x3, y3, x4, y4; cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3 >> x4 >> y4;
    Point<int> a(x1, y1), b(x2, y2), c(x3, y3), d(x4, y4);

    int e = (b - a).cross(d - c);

    if(e == 0){
        if(a.cross(c,d) == 0){
            if(max(a.x,b.x) < min(c.x, d.x) || max(a.y, b.y) < min(c.y, d.y)) cout << "NO" << endl;
            else if(max(c.x,d.x) < min(a.x, b.x) || max(c.y, d.y) < min(a.y, b.y)) cout << "NO" << endl;
            else cout << "YES" << endl;
        } else cout << "NO" << endl;
    }
    else {
        if(((c.cross(a, b) >= 0 and d.cross(a,b) <= 0) or (c.cross(a,b) <= 0 and d.cross(a,b) >= 0)) and ((a.cross(c, d) >= 0 and b.cross(c,d) <= 0) or (a.cross(c,d) <= 0 and b.cross(c,d) >= 0))) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int tc;cin >> tc; while(tc--) solve();
}

