#include <bits/stdc++.h>
using namespace std;
int main() {
    long long n;
    while (scanf("%lld", &n) == 1 && n != 0) {
        long long total = 0;
        for (long long d = 1; d <= n;) {
            long long q = n / d, e = n / q;
            total += q * (d + e) * (e - d + 1) / 2;
            d = e + 1;
        }
        printf("%lld\n", total - 1);
    }
}
