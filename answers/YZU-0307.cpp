#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, cs = 0;
    while (cin >> n && n != 0) {
        vector<int> a(n);
        for (auto& x : a) cin >> x;
        vector<int> sums;
        for (int i = 0; i < n; i++)
            for (int j = i + 1; j < n; j++) sums.push_back(a[i] + a[j]);
        sort(sums.begin(), sums.end());
        int m;
        cin >> m;
        cout << "Case " << ++cs << ":\n";
        while (m--) {
            int q;
            cin >> q;
            auto it = lower_bound(sums.begin(), sums.end(), q);
            int best = (it != sums.end()) ? *it : *prev(it);
            if (it != sums.begin() && abs(*prev(it) - q) < abs(best - q)) best = *prev(it);
            cout << "Closest sum to " << q << " is " << best << ".\n";
        }
    }
}
