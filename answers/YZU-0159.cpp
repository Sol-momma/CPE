#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, a;
    while (cin >> n >> a && !(n == 0 && a == 0)) {
        vector<int> must(n, 0), mustNot(n, 0);
        for (int i = 0; i < a; i++) {
            int x, y;
            cin >> x >> y;
            if (y > 0) must[x - 1] |= 1 << (y - 1);
            else mustNot[x - 1] |= 1 << (-y - 1);
        }
        int best = 0;
        for (int s = 0; s < (1 << n); s++) {
            int c = __builtin_popcount(s);
            if (c <= best) continue;
            bool ok = true;
            for (int x = 0; x < n && ok; x++) {
                if (!(s >> x & 1)) continue;
                if ((must[x] & ~s) || (mustNot[x] & s)) ok = false;
            }
            if (ok) best = c;
        }
        cout << best << "\n";
    }
}
