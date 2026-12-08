#include <bits/stdc++.h>
using namespace std;
int main() {
    vector<pair<int, int>> t;
    int w, s;
    while (cin >> w >> s) t.push_back({s, w});
    sort(t.begin(), t.end());
    const long long INF = LLONG_MAX / 4;
    vector<long long> dp(t.size() + 1, INF);
    dp[0] = 0;
    int best = 0;
    for (auto& p : t) {
        int str = p.first, wt = p.second;
        for (int k = best + 1; k >= 1; k--) {
            if (dp[k - 1] + wt <= str && dp[k - 1] + wt < dp[k]) {
                dp[k] = dp[k - 1] + wt;
                best = max(best, k);
            }
        }
    }
    cout << best << "\n";
}
