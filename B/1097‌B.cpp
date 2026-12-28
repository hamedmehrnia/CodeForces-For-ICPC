#include <bits/stdc++.h>
using namespace std;
const int M = 1000000007;
constexpr long long INF = numeric_limits<long long>::max() / 4;

int main() {
    int n;
    cin >> n;

    int a[n], sum_a = 0;
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        sum_a += a[i];
    }
    for (int mask = 0; mask < (1 << n); mask++) {
        int temp_sum = 0; 
        for (int i = 0; i < n; i++) {
            if ((1 << i) & mask) {
                temp_sum += a[i];
            }
        }
        if ((sum_a - 2 * temp_sum) % 360 == 0) {
            cout << "YES";
            return 0;
        }
    }
    cout << "NO";
    return 0;
}