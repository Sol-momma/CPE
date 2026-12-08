#include <bits/stdc++.h>
using namespace std;
int main() {
    const int N = 1000000;
    vector<long long> f(N + 1, 0);
    for (long long c = 3; c <= N; c++) {
        long long lo = c / 2 + 1, hi = c - 1, k = hi - lo + 1, add = 0;
        if (k > 0) add = (lo + hi) * k - (c + 1) * k;
        f[c] = f[c - 1] + add;
    }
    long long n;
    while (scanf("%lld", &n) == 1 && n >= 3) printf("%lld\n", f[n]);
}
