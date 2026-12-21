#include <bits/stdc++.h>
#include <bits/extc++.h>
using namespace std;
using namespace __gnu_pbds;
template<class T> using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
#define ll long long
#define all(a) a.begin(), a.end()
// ostream& operator<<(ostream& a, vector<auto> t) {
//     for )
// }
struct r {
    int x = 0, y = 0;
    r(int x, int y) : x(x), y(y) {}
    r() {}
};




ll solve(string a) {
    vector<ll> dp(20);
    dp[0] = 1;
    dp[1] = 10;
    for (int x = 2; x < 20; x++) dp[x] = 10 * (dp[x - 2]);
    int n = a.size();
    ll ans = 0;
    for (int x = 0; x < (n + 1) / 2; x++) {
        for (char y = '0'; y < a[x]; y++) {
            ans += dp[n - min(n, 2 * x + 2)];
        }
    }
    string q = a;
    for (int x = n / 2; x < n; x++) {
        q[x] = a[n - x - 1]; 
    }
    ans += (q <= a);
    // cout << '[' << ans << " " << (q <= a) << " " << q << endl;
    return ans += dp[a.size() - 1];
}

bool isp(string f) {
    string fd = f;
    reverse(all(fd));
    return f == fd;
}
signed main() {
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    string aa, bb;
    cin >> bb >> aa;
    // cout << solve(aa) << " " << solve(bb) << endl;
    cout << solve(aa) - solve(bb) + isp(bb) << endl;
    return 0;
}
