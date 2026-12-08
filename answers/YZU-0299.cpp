#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1000000007;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        int full = (1 << n) - 1;
        vector<vector<long long>> dp(n, vector<long long>(1 << n, 0));
        for (int d = 1; d < n; d++) dp[d][1 << d] = 1;
        long long ans = 0;
        for (int len = 1; len <= m; len++) {
            for (int d = 0; d < n; d++) ans = (ans + dp[d][full]) % MOD;
            if (len == m) break;
            vector<vector<long long>> nd(n, vector<long long>(1 << n, 0));
            for (int d = 0; d < n; d++)
                for (int mask = 0; mask <= full; mask++) {
                    long long v = dp[d][mask];
                    if (!v) continue;
                    if (d > 0) { nd[d - 1][mask | 1 << (d - 1)] = (nd[d - 1][mask | 1 << (d - 1)] + v) % MOD; }
                    if (d + 1 < n) nd[d + 1][mask | 1 << (d + 1)] = (nd[d + 1][mask | 1 << (d + 1)] + v) % MOD;
                }
            dp = nd;
        }
        cout << ans << "\n";
    }
}
