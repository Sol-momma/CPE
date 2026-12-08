#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int m, n;
        scanf("%d %d", &m, &n);
        vector<int> r(m), c(n);
        for (auto& x : r) scanf("%d", &x);
        for (auto& x : c) scanf("%d", &x);
        sort(r.rbegin(), r.rend());
        sort(c.rbegin(), c.rend());
        long long total = 0;
        for (int x : r) {
            int k = min(x, n);
            total += x;
            if (k == 0) continue;
            int v = c[k - 1];
            if (v == 0) {
                for (int i = 0; i < k && c[i] > 0; i++) c[i]--;
                continue;
            }
            int lo = lower_bound(c.begin(), c.end(), v, greater<int>()) - c.begin();
            int hi = upper_bound(c.begin(), c.end(), v, greater<int>()) - c.begin() - 1;
            for (int i = 0; i < lo; i++) c[i]--;
            int need = k - lo;
            for (int i = hi; i > hi - need; i--) c[i]--;
        }
        for (int x : c) total += max(0, x);
        printf("%lld\n", total);
    }
}
