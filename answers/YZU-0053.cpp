#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;
        long long s = 0;
        for (long long i = 1; i <= n;) {
            long long q = n / i, j = n / q;
            s += q * (j - i + 1);
            i = j + 1;
        }
        cout << s << "\n";
    }
}
