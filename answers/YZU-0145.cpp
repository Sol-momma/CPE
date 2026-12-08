#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, cs = 0;
    while (cin >> n && n != 0) {
        vector<array<int, 3>> b;
        for (int i = 0; i < n; i++) {
            int d[3];
            cin >> d[0] >> d[1] >> d[2];
            for (int h = 0; h < 3; h++) {
                int x = d[(h + 1) % 3], y = d[(h + 2) % 3];
                b.push_back({min(x, y), max(x, y), d[h]});
            }
        }
        sort(b.begin(), b.end());
        int m = b.size(), best = 0;
        vector<int> dp(m);
        for (int i = 0; i < m; i++) {
            dp[i] = b[i][2];
            for (int j = 0; j < i; j++)
                if (b[j][0] < b[i][0] && b[j][1] < b[i][1]) dp[i] = max(dp[i], dp[j] + b[i][2]);
            best = max(best, dp[i]);
        }
        cout << "Case " << ++cs << ": maximum height = " << best << "\n";
    }
}
