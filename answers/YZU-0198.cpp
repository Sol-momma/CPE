#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> dp(31, 0);
        for (int i = 0; i < n; i++) {
            int p, w;
            cin >> p >> w;
            for (int c = 30; c >= w; c--) dp[c] = max(dp[c], dp[c - w] + p);
        }
        int g, total = 0;
        cin >> g;
        while (g--) {
            int m;
            cin >> m;
            total += dp[m];
        }
        cout << total << "\n";
    }
}
