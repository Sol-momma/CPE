#include <bits/stdc++.h>
using namespace std;
int main() {
    cout << "PERFECTION OUTPUT\n";
    int n;
    while (cin >> n && n != 0) {
        int s = 0;
        for (int d = 1; d < n; d++) {
            if (n % d == 0) s += d;
        }
        const char* r = (s == n) ? "PERFECT" : (s > n ? "ABUNDANT" : "DEFICIENT");
        printf("%5d  %s\n", n, r);
    }
    cout << "END OF OUTPUT\n";
}
