#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    while (scanf("%d", &n) == 1 && n != 0) {
        map<pair<int, int>, int> m;
        for (int i = 0; i < n; i++) {
            int a, b;
            scanf("%d %d", &a, &b);
            if (a < b) m[{a, b}]++;
            else m[{b, a}]--;
        }
        bool ok = true;
        for (auto& kv : m) if (kv.second != 0) { ok = false; break; }
        puts(ok ? "YES" : "NO");
    }
}
