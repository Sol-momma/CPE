#include <bits/stdc++.h>
using namespace std;
long long f(long long n) {
    if (n < 0) return 0;
    long long r = 0;
    for (int k = 0; k < 32; k++) {
        long long blk = 1LL << (k + 1), half = 1LL << k;
        r += (n + 1) / blk * half + max(0LL, (n + 1) % blk - half);
    }
    return r;
}
int main() {
    long long a, b;
    int cs = 0;
    while (cin >> a >> b && !(a == 0 && b == 0))
        printf("Case %d: %lld\n", ++cs, f(b) - f(a - 1));
}
