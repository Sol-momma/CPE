#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, d, r;
    while (cin >> n >> d >> r && !(n == 0 && d == 0 && r == 0)) {
        vector<int> a(n), b(n);
        for (auto& x : a) cin >> x;
        for (auto& x : b) cin >> x;
        sort(a.begin(), a.end());
        sort(b.begin(), b.end(), greater<int>());
        long long total = 0;
        for (int i = 0; i < n; i++) total += (long long)max(0, a[i] + b[i] - d) * r;
        cout << total << "\n";
    }
}
