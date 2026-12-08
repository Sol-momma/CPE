#include <bits/stdc++.h>
using namespace std;
vector<array<int, 8>> sols;
array<int, 8> cur;
void rec(int c) {
    if (c == 8) { sols.push_back(cur); return; }
    for (int r = 0; r < 8; r++) {
        bool ok = true;
        for (int p = 0; p < c; p++)
            if (cur[p] == r || abs(cur[p] - r) == c - p) { ok = false; break; }
        if (ok) { cur[c] = r; rec(c + 1); }
    }
}
int main() {
    rec(0);
    array<int, 8> a;
    int cs = 0;
    while (cin >> a[0]) {
        for (int i = 1; i < 8; i++) cin >> a[i];
        int best = 8;
        for (auto& s : sols) {
            int d = 0;
            for (int i = 0; i < 8; i++) if (s[i] != a[i] - 1) d++;
            best = min(best, d);
        }
        printf("Case %d: %d\n", ++cs, best);
    }
}
