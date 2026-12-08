#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, m;
    string x, y;
    while (cin >> n >> x >> m >> y) {
        n = x.size();
        m = y.size();
        vector<vector<int>> dp(n + 1, vector<int>(m + 1));
        for (int i = 0; i <= n; i++) dp[i][0] = i;
        for (int j = 0; j <= m; j++) dp[0][j] = j;
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= m; j++)
                dp[i][j] = min({dp[i - 1][j] + 1, dp[i][j - 1] + 1, dp[i - 1][j - 1] + (x[i - 1] != y[j - 1])});
        cout << dp[n][m] << "\n";
    }
}
