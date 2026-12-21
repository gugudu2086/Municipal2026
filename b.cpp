#include <bits/stdc++.h>
#include <bits/extc++.h>
using namespace std;
using namespace __gnu_pbds;
template<class T> using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
#define ll long long
// ostream& operator<<(ostream& a, vector<auto> t) {
//     for )
// }
struct r {
    int x = 0, y = 0;
    r(int x, int y) : x(x), y(y) {}
    r() {}
};


ostream& operator<<(ostream& out, vector<auto> b) {
    for (auto i : b) {
        cout << i << " ";
    }
    cout << endl;
    return out;
}

signed main() {
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    ll n, k; cin >> n >> k;
    ll i; cin >> i; 
    if (i + k - 1 <= n) {
        cout << i + k - 1 << endl;
    } else {
        if ((n - k) % 2 == 0) cout << n - i + 1 << endl;
        else cout << i - (n - k) - 1 << endl;
    }
    return 0;
}
