#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    scanf("%d", &t);
    for (int cs = 1; cs <= t; cs++) {
        int n, m, k;
        scanf("%d %d %d", &n, &m, &k);
        vector<int> x(n + 1);
        for (int i = 1; i <= n; i++) {
            if (i <= 3) x[i] = i;
            else x[i] = (x[i - 1] + x[i - 2] + x[i - 3]) % m + 1;
        }
        vector<int> cnt(k + 1, 0);
        int have = 0, best = INT_MAX, l = 1;
        for (int r = 1; r <= n; r++) {
            if (x[r] <= k && cnt[x[r]]++ == 0) have++;
            while (have == k) {
                best = min(best, r - l + 1);
                if (x[l] <= k && --cnt[x[l]] == 0) have--;
                l++;
            }
        }
        if (best == INT_MAX) printf("Case %d: sequence nai\n", cs);
        else printf("Case %d: %d\n", cs, best);
    }
}
