#include <bits/stdc++.h>
#include <bits/extc++.h>
using namespace std;
using namespace __gnu_pbds;
template<class T> using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
#define ll long long
#define all(a) a.begin(), a.end()

signed main() {
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    ll a, b, h, t; cin >> a >> b >> h >> t;
    ll pr = 0;
    ll o = (24 - (b - a)) + (b - a) * 2;
    if (h <= a) {
        pr = o - h;
    } else if (h <= b) {
        pr = o - a - (h - a) * 2;
    } else {
        pr = o - a - (b - a) * 2 - (h - b);
    }
    t = t * 2;
    if (pr >= t) {
        cerr << "s" << endl;
        cout << 1 << " ";
        if (h <= a) {
            cerr << 1 << endl;
            pr = o - h;
            if (a - h >= t) {
                cout << a + t << 0 << endl;
            } else if (pr - (23 - b) >= t) {
                t -= (a - h);
                cout << a + t / 2 << " ";
                if (t % 2 == 0) cout << 0 << endl;
                else cout << 30 << endl;
            } else {
                t -= (b - a) * 2 - (a - h);
                cout << b + t << " " << 0 << endl;
            }
        } else if (h <= b) {
            cerr << 2 << endl;
            pr = o - a - (h - a) * 2;
            if ((b - h) * 2 >= t) {
                cout << h + t / 2 << " ";
                if (t % 2 == 0) {
                    cout << 0 << endl;
                } else {
                    cout << 30 << endl;
             }
            } else {
                t -= (b - h) * 2;
                cout << b + t << " " << 0 << endl;
            }
        } else {
            cerr << "f" << endl;
            pr = o - a - (b - a) * 2 - (h - b);
            // cout << b + t << " " << 0 << endl;
        }
        return 0;
    }
   
    t -= pr;
    // cout << o << " " << pr << endl;
    cout << t / o + 2 << " ";
    t %= o;
    // cerr << "f" << t << endl;
    if ((b - a) * 2 + a <= t) {
        // return 1
        t -= (b - a) * 2 + a;
        cout << b + t << " ";
        cout << 0 << endl;
    } else if (a <= t) {
        // return 
        t -= a;
        cout << a + t / 2 << " ";
        if (t % 2 == 1) {
            cout << 30 << endl;
        } else {
            cout << 0 << endl;
        }
    } else {
        
        cout << t << " " << 0 << endl;
    }
    return 0;
}