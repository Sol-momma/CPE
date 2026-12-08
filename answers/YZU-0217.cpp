#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> w(n), inc(n, 1), dec(n, 1);
        for (auto& x : w) cin >> x;
        int best = 0;
        for (int i = n - 1; i >= 0; i--) {
            for (int j = i + 1; j < n; j++) {
                if (w[j] > w[i]) inc[i] = max(inc[i], inc[j] + 1);
                if (w[j] < w[i]) dec[i] = max(dec[i], dec[j] + 1);
            }
            best = max(best, inc[i] + dec[i] - 1);
        }
        cout << best << "\n";
    }
}
