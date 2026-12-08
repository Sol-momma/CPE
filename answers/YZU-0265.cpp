#include <bits/stdc++.h>
using namespace std;
int main() {
    int m, n;
    while (cin >> m >> n && !(m == 0 && n == 0)) {
        int k;
        int a = min(m, n), b = max(m, n);
        if (a == 1) k = b;
        else if (a == 2) k = (b / 4) * 4 + min(b % 4, 2) * 2;
        else k = (m * n + 1) / 2;
        cout << k << " knights may be placed on a " << m << " row " << n << " column board.\n";
    }
}
