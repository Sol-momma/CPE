#include <bits/stdc++.h>
using namespace std;
int main() {
    int a, b, cs = 0;
    while (cin >> a >> b && !(a == 0 && b == 0)) {
        vector<int> x(a), y(b);
        for (auto& v : x) cin >> v;
        for (auto& v : y) cin >> v;
        vector<vector<int>> dp(a + 1, vector<int>(b + 1, 0));
        for (int i = 1; i <= a; i++)
            for (int j = 1; j <= b; j++)
                dp[i][j] = x[i - 1] == y[j - 1] ? dp[i - 1][j - 1] + 1 : max(dp[i - 1][j], dp[i][j - 1]);
        printf("Twin Towers #%d\nNumber of Tiles : %d\n\n", ++cs, dp[a][b]);
    }
}
