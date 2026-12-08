#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    long long C, T1, T2;
    while (cin >> n >> C >> T1 >> T2) {
        vector<long long> f(n);
        for (auto& x : f) cin >> x;
        sort(f.begin(), f.end());
        long long best = LLONG_MAX;
        vector<long long> p(n), dp(n + 1);
        for (int s = 0; s < n; s++) {
            for (int i = 0; i < n; i++) p[i] = f[(s + i) % n] + (s + i >= n ? C : 0);
            fill(dp.begin(), dp.end(), LLONG_MAX);
            dp[0] = 0;
            int j1 = 0, j2 = 0;
            for (int i = 0; i < n; i++) {
                if (dp[i] == LLONG_MAX) continue;
                j1 = max(j1, i);
                while (j1 < n && p[j1] - p[i] <= T1) j1++;
                j2 = max(j2, i);
                while (j2 < n && p[j2] - p[i] <= T2) j2++;
                dp[j1] = min(dp[j1], dp[i] + T1);
                dp[j2] = min(dp[j2], dp[i] + T2);
            }
            best = min(best, dp[n]);
        }
        cout << best << "\n";
    }
}
