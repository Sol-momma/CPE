#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    while (scanf("%d", &n) == 1) {
        vector<long long> p(n), t(n);
        for (int i = 0; i < n; i++) scanf("%lld %lld", &p[i], &t[i]);
        const long long INF = LLONG_MAX / 4;
        vector<array<long long, 2>> d(n);
        for (int i = 0; i < n; i++) d[i][0] = d[i][1] = (0 < t[i]) ? 0 : INF;
        for (int len = 2; len <= n; len++) {
            vector<array<long long, 2>> nd(n - len + 1);
            for (int i = 0; i + len <= n; i++) {
                int j = i + len - 1;
                long long a = min(d[i + 1][0] + p[i + 1] - p[i], d[i + 1][1] + p[j] - p[i]);
                nd[i][0] = a < t[i] ? a : INF;
                long long b = min(d[i][1] + p[j] - p[j - 1], d[i][0] + p[j] - p[i]);
                nd[i][1] = b < t[j] ? b : INF;
            }
            d.swap(nd);
        }
        long long r = min(d[0][0], d[0][1]);
        if (r >= INF) printf("No solution\n");
        else printf("%lld\n", r);
    }
}
