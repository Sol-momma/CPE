#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        scanf("%d", &n);
        vector<vector<long long>> d(n, vector<long long>(n));
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++) scanf("%lld", &d[i][j]);
        vector<int> order(n);
        for (auto& x : order) scanf("%d", &x);
        vector<bool> in(n, false);
        long long total = 0;
        for (int idx = n - 1; idx >= 0; idx--) {
            int k = order[idx];
            in[k] = true;
            for (int i = 0; i < n; i++) {
                long long dik = d[i][k];
                for (int j = 0; j < n; j++) {
                    if (dik + d[k][j] < d[i][j]) d[i][j] = dik + d[k][j];
                }
            }
            long long s = 0;
            for (int i = 0; i < n; i++) {
                if (!in[i]) continue;
                for (int j = 0; j < n; j++)
                    if (in[j] && i != j) s += d[i][j];
            }
            total += s;
        }
        printf("%lld\n", total);
    }
}
