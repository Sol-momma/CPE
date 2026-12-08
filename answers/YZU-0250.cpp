#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    scanf("%d", &t);
    for (int cs = 1; cs <= t; cs++) {
        int n;
        scanf("%d", &n);
        vector<array<long long, 3>> o(n);
        for (auto& x : o) {
            long long a, b, c;
            scanf("%lld %lld %lld", &a, &b, &c);
            x = {a + b - 1, a, c};
        }
        sort(o.begin(), o.end());
        vector<long long> ends(n), dp(n + 1, 0);
        for (int i = 0; i < n; i++) ends[i] = o[i][0];
        for (int i = 1; i <= n; i++) {
            long long s = o[i - 1][1];
            int k = lower_bound(ends.begin(), ends.end(), s) - ends.begin();
            dp[i] = max(dp[i - 1], dp[k] + o[i - 1][2]);
        }
        printf("Case %d: %lld\n", cs, dp[n]);
    }
}
