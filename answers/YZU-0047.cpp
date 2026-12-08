#include <bits/stdc++.h>
using namespace std;
int main() {
    const long long MOD = 1000000007;
    vector<long long> f(1001, 1);
    for (int i = 1; i <= 1000; i++) f[i] = f[i - 1] * i % MOD;
    static long long C[1001][1001];
    for (int i = 0; i <= 1000; i++) {
        C[i][0] = 1;
        for (int j = 1; j <= i; j++) C[i][j] = (C[i - 1][j - 1] + (j <= i - 1 ? C[i - 1][j] : 0)) % MOD;
    }
    int t;
    cin >> t;
    for (int cs = 1; cs <= t; cs++) {
        int n, m, k;
        cin >> n >> m >> k;
        long long s = 0;
        for (int i = 0; i <= m - k; i++) {
            long long v = C[m - k][i] * f[n - k - i] % MOD;
            if (i % 2) s = (s - v + MOD) % MOD;
            else s = (s + v) % MOD;
        }
        cout << "Case " << cs << ": " << C[m][k] * s % MOD << "\n";
    }
}
