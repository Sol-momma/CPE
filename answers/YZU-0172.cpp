#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int n = s.size();
        vector<long long> dp(n + 1, -1);
        dp[n] = 0;
        for (int i = n - 1; i >= 0; i--) {
            long long v = 0;
            for (int j = i; j < n && j < i + 10; j++) {
                v = v * 10 + (s[j] - '0');
                if (j > i && s[i] == '0') break;
                if (v > 2147483647LL) break;
                if (dp[j + 1] >= 0) dp[i] = max(dp[i], v + dp[j + 1]);
            }
        }
        cout << dp[0] << "\n";
    }
}
