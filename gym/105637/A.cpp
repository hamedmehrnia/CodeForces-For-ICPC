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
    int n;
    cin >> n;
    int ans = 0;
    while (n--) {
        int temp;
        cin >> temp;
        ans += temp;
    }
    cout << ans;
}
 
int main() {
    cin.tie(0)->sync_with_stdio(0);
    int t = 1; // if (!(cin >> t)) return 0;
    while (t--) solve();
}