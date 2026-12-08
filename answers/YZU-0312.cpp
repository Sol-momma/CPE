#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    for (int cs = 0; cs < t; cs++) {
        string s;
        cin >> s;
        int n = s.size(), ans = n;
        for (int k = 1; k <= n; k++) {
            if (n % k != 0) continue;
            bool ok = true;
            for (int i = k; i < n; i++) {
                if (s[i] != s[i - k]) { ok = false; break; }
            }
            if (ok) { ans = k; break; }
        }
        if (cs > 0) cout << "\n";
        cout << ans << "\n";
    }
}
