#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    for (int cs = 0; cs < t; cs++) {
        long long k;
        cin >> k;
        k = llabs(k);
        long long n = 1;
        while (n * (n + 1) / 2 < k || (n * (n + 1) / 2 - k) % 2 != 0) n++;
        if (cs) cout << "\n";
        cout << n << "\n";
    }
}
