#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int m;
        cin >> m;
        vector<int> a(m);
        int sum = 0;
        for (auto& x : a) { cin >> x; sum += x; }
        int side = sum / 4;
        if (sum % 4 != 0 || *max_element(a.begin(), a.end()) > side) { cout << "no\n"; continue; }
        vector<int> s(1 << m, 0);
        vector<char> ok(1 << m, 0);
        ok[0] = 1;
        for (int mask = 0; mask < (1 << m); mask++) {
            if (mask) { int low = __builtin_ctz(mask); s[mask] = s[mask ^ (1 << low)] + a[low]; }
            if (!ok[mask]) continue;
            int rem = s[mask] % side;
            for (int i = 0; i < m; i++)
                if (!(mask >> i & 1) && rem + a[i] <= side) ok[mask | 1 << i] = 1;
        }
        cout << (ok[(1 << m) - 1] ? "yes" : "no") << "\n";
    }
}
