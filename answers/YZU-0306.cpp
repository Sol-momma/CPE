#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    for (int cs = 0; cs < t; cs++) {
        int n;
        cin >> n;
        vector<int> w(n);
        int total = 0;
        for (auto& x : w) { cin >> x; total += x; }
        vector<bitset<45001>> reach(n / 2 + 1);
        reach[0][0] = 1;
        for (int x : w)
            for (int c = n / 2 - 1; c >= 0; c--) reach[c + 1] |= reach[c] << x;
        int best = -1;
        for (int s = 0; s <= total; s++)
            if (reach[n / 2][s] && (best < 0 || abs(total - 2 * s) < abs(total - 2 * best))) best = s;
        int a = min(best, total - best), b = max(best, total - best);
        if (cs) cout << "\n";
        cout << a << " " << b << "\n";
    }
}
