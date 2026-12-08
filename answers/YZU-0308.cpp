#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    double l, w;
    while (cin >> n >> l >> w) {
        vector<pair<double, double>> iv;
        for (int i = 0; i < n; i++) {
            double x, r;
            cin >> x >> r;
            if (2 * r <= w) continue;
            double d = sqrt(r * r - w * w / 4);
            iv.push_back({x - d, x + d});
        }
        sort(iv.begin(), iv.end());
        double cur = 0;
        int cnt = 0;
        size_t i = 0;
        bool ok = true;
        while (cur < l) {
            double far = cur;
            while (i < iv.size() && iv[i].first <= cur + 1e-9) { far = max(far, iv[i].second); i++; }
            if (far <= cur + 1e-12) { ok = false; break; }
            cur = far;
            cnt++;
        }
        cout << (ok ? cnt : -1) << "\n";
    }
}
