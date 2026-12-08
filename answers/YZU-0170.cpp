#include <bits/stdc++.h>
using namespace std;
int main() {
    long long lo, hi;
    while (cin >> lo >> hi) {
        if (lo == 0 && hi == 0) break;
        cout << 1 + hi / 5 - lo / 5 << "\n";
    }
}
