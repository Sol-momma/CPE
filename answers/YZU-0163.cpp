#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (auto& x : a) cin >> x;
        long long mx = a[0], best = LLONG_MIN;
        for (int j = 1; j < n; j++) {
            best = max(best, mx - a[j]);
            mx = max(mx, a[j]);
        }
        cout << best << "\n";
    }
}
