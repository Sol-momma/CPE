#include <bits/stdc++.h>
using namespace std;
vector<int> par;
int find(int x) { return par[x] == x ? x : par[x] = find(par[x]); }
int main() {
    int c;
    scanf("%d", &c);
    while (c--) {
        int n, m;
        scanf("%d %d", &n, &m);
        vector<array<int, 3>> e(m);
        long long total = 0;
        for (auto& a : e) {
            scanf("%d %d %d", &a[1], &a[2], &a[0]);
            total += a[0];
        }
        sort(e.begin(), e.end(), greater<array<int, 3>>());
        par.resize(n + 1);
        for (int i = 0; i <= n; i++) par[i] = i;
        long long keep = 0;
        for (auto& a : e) {
            int x = find(a[1]), y = find(a[2]);
            if (x != y) { par[x] = y; keep += a[0]; }
        }
        printf("%lld\n", total - keep);
    }
}
