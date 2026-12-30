// g++ -O2 -std=c++20 -DLOCAL sol.cpp -o sol && ./sol
#include <bits/stdc++.h>
using namespace std;
 
#define rep(i, a, b) for (int i = (a); i < (b); ++i)
#define all(x) begin(x), end(x)
using ll = long long;
const ll INF = 4e18;
 
#ifdef LOCAL
#define dbg(x) cerr << __LINE__ << ": " << (x) << '\n'
#else
#define dbg(x)
#endif
 
void solve() {
    int n, f;
    cin >> n >> f;
    int min_i = 0;
    float min_t = 1e9; 
    rep(i, 0, n) {
        float x, v;
        cin >> x >> v;
        float t = (f - x) / v;
        if (t < min_t) {
            min_t = t;
            min_i = i;
        }
    }
    cout << min_i + 1;
}
 
int main() {
    cin.tie(0)->sync_with_stdio(0);
    int t = 1; // if (!(cin >> t)) return 0;
    while (t--) solve();
}