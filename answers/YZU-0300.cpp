#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    for (int k = 1; k <= t; k++) {
        int n;
        cin >> n;
        vector<int> h(n);
        for (auto& x : h) cin >> x;
        int hi = 0, lo = 0;
        for (int i = 1; i < n; i++) {
            if (h[i] > h[i - 1]) hi++;
            else if (h[i] < h[i - 1]) lo++;
        }
        cout << "Case " << k << ": " << hi << " " << lo << "\n";
    }
}
