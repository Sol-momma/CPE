#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    long long t;
    while (cin >> n >> t) {
        vector<long long> a(n);
        for (auto& x : a) cin >> x;
        int h = n / 2;
        auto sums = [&](int l, int r) {
            vector<long long> v(1, 0);
            for (int i = l; i < r; i++) {
                int sz = v.size();
                for (int j = 0; j < sz; j++) v.push_back(v[j] + a[i]);
            }
            return v;
        };
        vector<long long> A = sums(0, h), B = sums(h, n);
        sort(B.begin(), B.end());
        long long cnt = 0;
        for (long long x : A) {
            auto range = equal_range(B.begin(), B.end(), t - x);
            cnt += range.second - range.first;
        }
        if (t == 0) cnt--;
        cout << cnt << "\n";
    }
}
