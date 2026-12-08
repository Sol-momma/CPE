#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int lo = 1000, hi = -1;
        while (n--) {
            int x;
            cin >> x;
            lo = min(lo, x);
            hi = max(hi, x);
        }
        cout << (hi - lo) * 2 << "\n";
    }
}
