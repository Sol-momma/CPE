#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int ans = 0;
        for (int x = max(1, n - 60); x < n; x++) {
            int s = x, y = x;
            while (y > 0) { s += y % 10; y /= 10; }
            if (s == n) { ans = x; break; }
        }
        cout << ans << "\n";
    }
}
