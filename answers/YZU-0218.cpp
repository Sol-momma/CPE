#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (auto& x : a) cin >> x;
        bool zero = false;
        for (int step = 0; step < 1001 && !zero; step++) {
            if (all_of(a.begin(), a.end(), [](int v) { return v == 0; })) { zero = true; break; }
            vector<int> b(n);
            for (int i = 0; i < n; i++) b[i] = abs(a[i] - a[(i + 1) % n]);
            a = b;
        }
        cout << (zero ? "ZERO" : "LOOP") << "\n";
    }
}
