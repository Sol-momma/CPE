#include <bits/stdc++.h>
using namespace std;
long long f(long long n, int d) {
    if (n <= 0) return 0;
    long long cnt = 0;
    for (long long p = 1; p <= n; p *= 10) {
        long long high = n / (p * 10), cur = (n / p) % 10, low = n % p;
        if (d != 0) {
            cnt += high * p;
            if (cur > d) cnt += p;
            else if (cur == d) cnt += low + 1;
        } else {
            if (high == 0) continue;
            cnt += (high - 1) * p;
            if (cur > 0) cnt += p;
            else cnt += low + 1;
        }
    }
    return cnt;
}
int main() {
    long long a, b;
    while (cin >> a >> b && !(a == 0 && b == 0)) {
        if (a > b) swap(a, b);
        for (int d = 0; d < 10; d++) {
            if (d) cout << " ";
            cout << f(b, d) - f(a - 1, d);
        }
        cout << "\n";
    }
}
