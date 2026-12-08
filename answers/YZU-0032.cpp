#include <bits/stdc++.h>
using namespace std;
int main() {
    const int MOD = 1000007;
    static int C[401][401];
    for (int i = 0; i <= 400; i++) {
        C[i][0] = 1;
        for (int j = 1; j <= i; j++) C[i][j] = (C[i - 1][j - 1] + (j <= i - 1 ? C[i - 1][j] : 0)) % MOD;
    }
    int t;
    cin >> t;
    for (int cs = 1; cs <= t; cs++) {
        int m, n, k;
        cin >> m >> n >> k;
        long long ans = 0;
        for (int mask = 0; mask < 16; mask++) {
            int r = m, c = n, bits = 0;
            if (mask & 1) { r--; bits++; }
            if (mask & 2) { r--; bits++; }
            if (mask & 4) { c--; bits++; }
            if (mask & 8) { c--; bits++; }
            if (r < 0 || c < 0) continue;
            int cells = r * c;
            if (k > cells) continue;
            long long v = C[cells][k];
            if (bits % 2) ans = (ans - v + MOD) % MOD;
            else ans = (ans + v) % MOD;
        }
        cout << "Case " << cs << ": " << ans << "\n";
    }
}
