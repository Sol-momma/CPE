#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        long long x, y;
        cin >> x >> y;
        long long d = y - x;
        if (d == 0) { cout << 0 << "\n"; continue; }
        long long n = (long long)sqrtl((long double)d);
        while (n * n > d) n--;
        while ((n + 1) * (n + 1) <= d) n++;
        long long ans;
        if (n * n == d) ans = 2 * n - 1;
        else if (d <= n * n + n) ans = 2 * n;
        else ans = 2 * n + 1;
        cout << ans << "\n";
    }
}
