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
 
 
 
void dfsr(int i, int j, vector<vector<bool>>& visit, int& ans, vector<vector<char>>& p, int n, int m){
    if (p[i][j] == '.') {
        if (!visit[i][j]) {
            visit[i][j] = true;
            ans++;
        }
        if (j < m - 1) {
            dfsr(i, j + 1, visit, ans, p, n, m);
        }
    }
}
 
void dfsl(int i, int j, vector<vector<bool>>& visit, int& ans, vector<vector<char>>& p, int n, int m){
    if (p[i][j] == '.') {
        if (!visit[i][j]) {
            visit[i][j] = true;
            ans++;
        }
        if (j > 0) {
            dfsl(i, j - 1, visit, ans, p, n, m);
        }
    }
}
 
void dfsu(int i, int j, vector<vector<bool>>& visit, int& ans, vector<vector<char>>& p, int n, int m){
    if (p[i][j] == '.') {
        if (!visit[i][j]) {
            visit[i][j] = true;
            ans++;
        }
        if (i > 0) {
            dfsu(i - 1, j, visit, ans, p, n, m);
        }
    }
}
void dfsd(int i, int j, vector<vector<bool>>& visit, int& ans, vector<vector<char>>& p, int n, int m){
    if (p[i][j] == '.') {
        if (!visit[i][j]) {
            visit[i][j] = true;
            ans++;
        }
        if (i < n - 1) {
            dfsd(i + 1, j, visit, ans, p, n, m);
        }
    }
}
 
void solve() {
    int n, m;
    cin >> n >> m;
    vector<vector<char>> p(n, vector<char>(m));
    rep(i, 0, n) {
        rep(j, 0, m) {
            cin >> p[i][j];
        }
    }
    int ans = 0;
    vector<vector<bool>> visit(n, vector<bool>(m, false));
    if(p[0][0] == '.') {
        dfsr(0, 0, visit, ans, p, n, m);
        dfsd(0, 0, visit, ans, p, n, m);
    }
    rep(i, 1, m - 1) {
        if (p[0][i] == '.') {
            dfsd(0, i, visit, ans, p, n, m);
        }
    }
    if(p[0][m - 1] == '.') {
        dfsl(0, m - 1, visit, ans, p, n, m);
        dfsd(0, m - 1, visit, ans, p, n, m);
    }
    rep(i, 1, n - 1) {
        if (p[i][0] == '.') {
            dfsr(i, 0, visit, ans, p, n, m);
        }
        if (p[i][m - 1] == '.') {
            dfsl(i, m - 1, visit, ans, p, n, m);
        }
    }
    if(p[n - 1][0] == '.') {
        dfsr(n - 1, 0, visit, ans, p, n, m);
        dfsu(n - 1, 0, visit, ans, p, n, m);
    }
    rep(i, 1, m - 1) {
        if (p[n - 1][i] == '.') {
            dfsu(n - 1, i, visit, ans, p, n, m);
        }
    }
    if(p[n - 1][m - 1] == '.') {
        dfsl(n - 1, m - 1, visit, ans, p, n, m);
        dfsu(n - 1, m - 1, visit, ans, p, n, m);
    }
    cout << ans;
}
 
int main() {
    cin.tie(0)->sync_with_stdio(0);
    int t = 1; // if (!(cin >> t)) return 0;
    while (t--) solve();
}