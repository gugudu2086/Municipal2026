#pragma GCC optimize(3)
#include <bits/stdc++.h>
// #include <bits/extc++.h>

using namespace std;
// using namespace __gnu_pbds;
// template<class T> using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
#define ll long long
// #define int ll
#define all(a) a.begin(), a.end()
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
    int n; cin >> n;
    string p; 
    // if (n > 4) return 67;
    vector<string> ansik;
    // for (char y = 'a'; y <= 'z'; y++) cout << y;
    // cout << endl;
    for (int xx = 0; xx < n; xx++) {
        p += 'a' - 1;
        // cout << p << endl;
        string s; cin >> s;
        // cout 
        // if (s.size() > 2) return 1;
        sort(all(s));
        if (xx == 0) {
            p = s;
            ansik.push_back(s); continue;
        }
        int sz = min(s.size(), p.size());                                                               
        vector<int> ss(26);
        for (auto i : s) {
            ss[i - 'a']++; 
        }
        string ans = s;
        vector<int> gt(26);
        for (int x = 0; x < (int)(p.size()) - 1; x++) {
            gt[p[x] - 'a']++;
        }
        if (gt == ss) {
            p = ansik.back();
            ansik.push_back(ansik.back());
            continue;
        } 
        int ls = -1;
        for (int x = 0; x < sz; x++) {
            bool r = 0;
            for (char y = p[x] + 1; y <= 'z'; y++) {
                if (ss[y - 'a']) {
                    r = 1;
                    break;
                }
            }
            if (r) {
                ls = x;
            }
            if (!ss[p[x] - 'a']) break;
            ans[x] = p[x];
            ss[p[x] -'a']--;
        }
        if (ls == -1) {
            while (cin >> s) {}
            break;
        }
        // cout << s << " " << ls << endl;
        ss.assign(26, 0);
        for (auto i : s) ss[i - 'a']++;
        for (int x = 0; x < s.size(); x++) {
            if (x < ls) {
                ans[x] = p[x];
                ss[p[x] - 'a']--;
            } else if (x == ls) {
                for (char y = p[x] + 1; y <= 'z'; y++) {
                    if (ss[y - 'a']) {
                        ans[x] = y;
                        ss[y - 'a']--;
                        break;
                    }
                }
            } else {
                for (char y = 'a'; y <= 'z'; y++) {
                    if (ss[y - 'a']) {
                        ans[x] = y;
                        ss[y - 'a']--;
                        break;
                    }
                }
            }
        }
        ansik.push_back(ans);
        p = ans;
    }
    cout << ansik.size() << endl;
    for (auto i : ansik) {
        cout << i << endl;
    }
    return 0;
}