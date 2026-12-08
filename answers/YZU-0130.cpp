#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, m;
    while (scanf("%d %d", &n, &m) == 2 && !(n == 0 && m == 0)) {
        vector<vector<long long>> A(n + 1, vector<long long>(m + 1, 0)), B(n + 1, vector<long long>(m + 1, 0));
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= m; j++) {
                long long x;
                scanf("%lld", &x);
                A[i][j] = A[i][j - 1] + x;
            }
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= m; j++) {
                long long x;
                scanf("%lld", &x);
                B[i][j] = B[i - 1][j] + x;
            }
        vector<vector<long long>> dp(n + 1, vector<long long>(m + 1, 0));
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= m; j++) dp[i][j] = max(dp[i - 1][j] + A[i][j], dp[i][j - 1] + B[i][j]);
        printf("%lld\n", dp[n][m]);
    }
}
