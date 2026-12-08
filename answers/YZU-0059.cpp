#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, k;
    while (cin >> n >> k) {
        vector<long long> d(n + 1);
        long long lo = 0, hi = 0;
        for (auto& x : d) { cin >> x; lo = max(lo, x); hi += x; }
        while (lo < hi) {
            long long mid = (lo + hi) / 2;
            int days = 1;
            long long cur = 0;
            for (long long x : d) {
                if (cur + x > mid) { days++; cur = x; }
                else cur += x;
            }
            if (days <= k + 1) hi = mid;
            else lo = mid + 1;
        }
        cout << lo << "\n";
    }
}
