#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    for (int k = 1; k <= t; k++) {
        long long n;
        cin >> n;
        long long x = n;
        set<long long> seen;
        while (x != 1 && !seen.count(x)) {
            seen.insert(x);
            long long s = 0;
            while (x > 0) {
                s += (x % 10) * (x % 10);
                x /= 10;
            }
            x = s;
        }
        cout << "Case #" << k << ": " << n << " is " << (x == 1 ? "a Happy" : "an Unhappy") << " number.\n";
    }
}
