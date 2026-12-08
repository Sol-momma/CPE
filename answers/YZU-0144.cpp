#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    while (scanf("%d", &n) == 1) {
        vector<double> x(n), y(n);
        for (int i = 0; i < n; i++) scanf("%lf %lf", &x[i], &y[i]);
        vector<vector<double>> w(n, vector<double>(n));
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++) w[i][j] = hypot(x[i] - x[j], y[i] - y[j]);
        int m;
        scanf("%d", &m);
        while (m--) {
            int a, b;
            scanf("%d %d", &a, &b);
            w[a - 1][b - 1] = w[b - 1][a - 1] = 0;
        }
        vector<double> d(n, 1e18);
        vector<bool> in(n, false);
        d[0] = 0;
        double total = 0;
        for (int it = 0; it < n; it++) {
            int u = -1;
            for (int v = 0; v < n; v++) if (!in[v] && (u < 0 || d[v] < d[u])) u = v;
            in[u] = true;
            total += d[u];
            for (int v = 0; v < n; v++) if (!in[v] && w[u][v] < d[v]) d[v] = w[u][v];
        }
        printf("%.2f\n", total);
    }
}
