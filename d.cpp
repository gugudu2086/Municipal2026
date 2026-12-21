#include <bits/stdc++.h>
#include <bits/extc++.h>
using namespace std;
using namespace __gnu_pbds;
template<class T> using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
#define ll long long
#define int ll
// ostream& operator<<(ostream& a, vector<auto> t) {
//     for )
// }
struct r {
    int x = 0, y = 0;
    r(int x, int y) : x(x), y(y) {}
    r() {}
};



signed main() {
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, k; cin >> n >> k;
    vector<int> a(n);
    for (int x = 0; x < n; x++) cin >> a[x];
    k = k / 7 * 6 + k % 7;
    vector<int> pref(2 * n + 1);
    for (int x = 0; x < 2 * n; x++) {
        pref[x + 1] = pref[x] + a[x % n];
    }
    int ost = k % n;
    int mx = 0;
    for (int x = ost; x < 2 * n; x++)  {
        mx = max(mx, pref[x] - pref[x - ost]);
    }
    
    cout << pref[n] * (k / n) + mx << endl;
    return 0;
}
