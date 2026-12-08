#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int n = s.size();
        vector<vector<bool>> pal(n, vector<bool>(n, false));
        for (int len = 1; len <= n; len++)
            for (int i = 0; i + len - 1 < n; i++) {
                int j = i + len - 1;
                pal[i][j] = (s[i] == s[j]) && (len <= 2 || pal[i + 1][j - 1]);
            }
        vector<int> dp(n + 1, INT_MAX);
        dp[0] = 0;
        for (int j = 1; j <= n; j++)
            for (int i = 0; i < j; i++)
                if (pal[i][j - 1] && dp[i] + 1 < dp[j]) dp[j] = dp[i] + 1;
        cout << dp[n] << "\n";
    }
}
