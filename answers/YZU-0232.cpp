#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, cs = 0;
    while (cin >> n && n >= 0) {
        int k = 0;
        long long p = 1;
        while (p < n) { p *= 2; k++; }
        cout << "Case " << ++cs << ": " << k << "\n";
    }
}
