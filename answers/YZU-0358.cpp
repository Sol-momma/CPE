#include <bits/stdc++.h>
using namespace std;
int main() {
    int m;
    cin >> m;
    while (m--) {
        long long n, x;
        cin >> n >> x;
        long long z = 0;
        if (x == 0) z = n;
        else while (!((x >> z) & 1)) z++;
        long long best = 1 + __builtin_popcountll(x);
        long long worst = (1LL << n) - ((1LL << z) - 1);
        cout << best << " " << worst << "\n";
    }
}
