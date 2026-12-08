#include <bits/stdc++.h>
using namespace std;
int main() {
    vector<int> primes;
    vector<bool> comp(31700, false);
    for (int i = 2; i < 31700; i++) {
        if (!comp[i]) {
            primes.push_back(i);
            for (int j = i * i; j < 31700; j += i) comp[j] = true;
        }
    }
    int t;
    cin >> t;
    while (t--) {
        long long l, u;
        cin >> l >> u;
        long long bestN = l;
        int bestD = 0;
        for (long long v = l; v <= u; v++) {
            long long x = v;
            int d = 1;
            for (int p : primes) {
                if ((long long)p * p > x) break;
                if (x % p == 0) {
                    int e = 0;
                    while (x % p == 0) { x /= p; e++; }
                    d *= e + 1;
                }
            }
            if (x > 1) d *= 2;
            if (d > bestD) { bestD = d; bestN = v; }
        }
        cout << "Between " << l << " and " << u << ", " << bestN << " has a maximum of " << bestD << " divisors.\n";
    }
}
