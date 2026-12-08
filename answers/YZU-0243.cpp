#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int s = 0;
        for (int d = 1; d < n; d++) if (n % d == 0) s += d;
        cout << (s < n ? "deficient" : (s == n ? "perfect" : "abundant")) << "\n";
    }
}
