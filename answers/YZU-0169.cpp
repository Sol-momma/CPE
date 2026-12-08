#include <bits/stdc++.h>
using namespace std;
int main() {
    long long v1, d1, v2, d2;
    int cs = 0;
    while (cin >> v1 >> d1 >> v2 >> d2) {
        if (v1 == 0 && d1 == 0 && v2 == 0 && d2 == 0) break;
        cs++;
        bool win = d1 * v2 < d2 * v1;
        unsigned long long num = (unsigned long long)d1 * v2 + (unsigned long long)d2 * v1;
        unsigned long long den = 2ULL * v1 * v2;
        unsigned long long g = __gcd(num, den);
        num /= g;
        den /= g;
        cout << "Case #" << cs << ": " << (win ? "You owe me a beer!" : "No beer for the captain.") << "\n";
        cout << "Avg. arrival time: " << num;
        if (den != 1) cout << "/" << den;
        cout << "\n";
    }
}
