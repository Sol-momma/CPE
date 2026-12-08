#include <bits/stdc++.h>
using namespace std;
int main() {
    const long long MOD = 1000000007;
    vector<long long> f(500001, 1);
    for (int i = 1; i <= 500000; i++) f[i] = f[i - 1] * i % MOD;
    long long n;
    while (cin >> n) {
        long long m = n / 2;
        long long ans = f[m] * f[m] % MOD;
        if (n % 2 == 1) ans = ans * (n % MOD) % MOD;
        cout << ans << "\n";
    }
}
