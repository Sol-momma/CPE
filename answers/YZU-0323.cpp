#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int s, p;
        scanf("%d %d", &s, &p);
        vector<double> x(p), y(p);
        for (int i = 0; i < p; i++) scanf("%lf %lf", &x[i], &y[i]);
        vector<double> d(p, 1e18);
        vector<bool> in(p, false);
        vector<double> edges;
        d[0] = 0;
        for (int it = 0; it < p; it++) {
            int u = -1;
            for (int i = 0; i < p; i++) if (!in[i] && (u < 0 || d[i] < d[u])) u = i;
            in[u] = true;
            if (it) edges.push_back(d[u]);
            for (int v = 0; v < p; v++)
                if (!in[v]) d[v] = min(d[v], hypot(x[u] - x[v], y[u] - y[v]));
        }
        sort(edges.begin(), edges.end());
        double ans = (p - s - 1 >= 0) ? edges[p - s - 1] : 0;
        printf("%.2f\n", ans);
    }
}
