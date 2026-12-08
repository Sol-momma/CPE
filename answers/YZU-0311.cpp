#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    while (cin >> n && n != 0) {
        vector<int> wt(n), ld(n);
        for (int i = 0; i < n; i++) cin >> wt[i] >> ld[i];
        const int W = 6001;
        vector<int> dp(W, -1);
        dp[0] = 0;
        for (int i = n - 1; i >= 0; i--)
            for (int w = ld[i]; w >= 0; w--)
                if (dp[w] >= 0 && w + wt[i] < W) dp[w + wt[i]] = max(dp[w + wt[i]], dp[w] + 1);
        cout << *max_element(dp.begin(), dp.end()) << "\n";
    }
}
