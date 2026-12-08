#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, k, m;
    while (cin >> n >> k >> m) {
        vector<vector<long long>> dp(k + 1, vector<long long>(n + 1, 0));
        dp[0][0] = 1;
        for (int b = 1; b <= k; b++)
            for (int x = 1; x <= n; x++)
                for (int w = 1; w <= m && w <= x; w++) dp[b][x] += dp[b - 1][x - w];
        cout << dp[k][n] << "\n";
    }
}
