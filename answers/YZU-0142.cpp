#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    for (int cs = 1; cs <= t; cs++) {
        int n;
        cin >> n;
        vector<string> g(n);
        for (auto& s : g) cin >> s;
        vector<vector<long long>> dp(n, vector<long long>(n, 0));
        for (int r = 0; r < n; r++) {
            for (int c = 0; c < n; c++) {
                if (g[r][c] == 'W') dp[r][c] = 1;
            }
        }
        const long long MOD = 1000007;
        for (int r = n - 1; r >= 1; r--) {
            for (int c = 0; c < n; c++) {
                if (dp[r][c] == 0) continue;
                for (int dc = -1; dc <= 1; dc += 2) {
                    int nr = r - 1, nc = c + dc;
                    if (nc < 0 || nc >= n) continue;
                    if (g[nr][nc] != 'B') {
                        dp[nr][nc] = (dp[nr][nc] + dp[r][c]) % MOD;
                    } else {
                        int jr = r - 2, jc = c + 2 * dc;
                        if (jr >= 0 && jc >= 0 && jc < n && g[jr][jc] != 'B') dp[jr][jc] = (dp[jr][jc] + dp[r][c]) % MOD;
                    }
                }
            }
        }
        long long ans = 0;
        for (int c = 0; c < n; c++) ans = (ans + dp[0][c]) % MOD;
        cout << "Case " << cs << ": " << ans << "\n";
    }
}
