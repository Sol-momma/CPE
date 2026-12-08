#include <bits/stdc++.h>
using namespace std;
int main() {
    long long n;
    while (cin >> n) {
        long long d = 1;
        while (d * (d + 1) / 2 < n) d++;
        long long k = n - d * (d - 1) / 2;
        long long p, q;
        if (d % 2 == 0) { p = k; q = d + 1 - k; }
        else { p = d + 1 - k; q = k; }
        cout << "TERM " << n << " IS " << p << "/" << q << "\n";
    }
}
