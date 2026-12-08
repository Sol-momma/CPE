#include <bits/stdc++.h>
using namespace std;
vector<int> par;
int f(int x) { return par[x] == x ? x : par[x] = f(par[x]); }
int main() {
    int n, m, cs = 0;
    while (scanf("%d %d", &n, &m) == 2 && !(n == 0 && m == 0)) {
        par.resize(n + 1);
        iota(par.begin(), par.end(), 0);
        int groups = n;
        while (m--) {
            int a, b;
            scanf("%d %d", &a, &b);
            a = f(a), b = f(b);
            if (a != b) { par[a] = b; groups--; }
        }
        printf("Case %d: %d\n", ++cs, groups);
    }
}
