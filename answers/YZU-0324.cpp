#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int m, k;
        cin >> m >> k;
        vector<long long> a(m);
        long long lo = 0, hi = 0;
        for (auto& x : a) { cin >> x; lo = max(lo, x); hi += x; }
        auto groups = [&](long long X) {
            int g = 1;
            long long cur = 0;
            for (long long x : a) {
                if (cur + x > X) { g++; cur = 0; }
                cur += x;
            }
            return g;
        };
        while (lo < hi) {
            long long mid = (lo + hi) / 2;
            if (groups(mid) <= k) hi = mid;
            else lo = mid + 1;
        }
        vector<bool> cut(m, false);
        long long cur = 0;
        int left = k - 1;
        for (int i = m - 1; i >= 0; i--) {
            if (cur + a[i] > lo || i + 1 <= left) {
                cut[i] = true;
                left--;
                cur = 0;
            }
            cur += a[i];
        }
        for (int i = 0; i < m; i++) {
            if (i) cout << " ";
            cout << a[i];
            if (cut[i] && i + 1 < m) cout << " /";
        }
        cout << "\n";
    }
}
