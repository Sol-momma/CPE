#include <bits/stdc++.h>
using namespace std;
int main() {
    int m, n, cs = 0;
    while (cin >> m >> n && !(m == 0 && n == 0)) {
        int N = m * n;
        vector<double> h(N);
        for (auto& x : h) cin >> x;
        double v;
        cin >> v;
        sort(h.begin(), h.end());
        double level = h[0];
        int k = 0;
        if (v > 0) {
            double sum = 0;
            for (k = 1; k <= N; k++) {
                sum += h[k - 1];
                level = (v / 100.0 + sum) / k;
                if (k == N || level <= h[k]) break;
            }
        }
        printf("Region %d\n", ++cs);
        printf("Water level is %.2f meters.\n", level + 1e-9);
        printf("%.2f percent of the region is under water.\n\n", k * 100.0 / N + 1e-9);
    }
}
