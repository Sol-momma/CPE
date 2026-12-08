#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, m;
    while (cin >> n >> m) {
        int tot = n + m;
        vector<int> a(tot);
        int S = 0;
        for (auto& x : a) { cin >> x; S += x; }
        const int OFF = 2600;
        int pick = min(n, m);
        vector<bitset<5201>> dp(pick + 1);
        dp[0][OFF] = 1;
        for (int x : a) {
            for (int c = pick; c >= 1; c--) {
                if (x >= 0) dp[c] |= dp[c - 1] << x;
                else dp[c] |= dp[c - 1] >> (-x);
            }
        }
        long long mx = LLONG_MIN, mn = LLONG_MAX;
        for (int s = 0; s <= 5200; s++) {
            if (!dp[pick][s]) continue;
            long long x = s - OFF;
            long long v = x * (S - x);
            mx = max(mx, v);
            mn = min(mn, v);
        }
        cout << mx << " " << mn << "\n";
    }
}
