#include <bits/stdc++.h>
using namespace std;
vector<int> par;
int f(int x) { return par[x] == x ? x : par[x] = f(par[x]); }
int main() {
    int n, m;
    while (scanf("%d %d", &n, &m) == 2 && !(n == 0 && m == 0)) {
        vector<array<long long, 3>> e(m);
        for (auto& x : e) scanf("%lld %lld %lld", &x[1], &x[2], &x[0]);
        sort(e.begin(), e.end());
        par.resize(n);
        iota(par.begin(), par.end(), 0);
        vector<long long> heavy;
        for (auto& x : e) {
            int a = f(x[1]), b = f(x[2]);
            if (a == b) heavy.push_back(x[0]);
            else par[a] = b;
        }
        if (heavy.empty()) { printf("forest\n"); continue; }
        for (size_t i = 0; i < heavy.size(); i++) printf("%s%lld", i ? " " : "", heavy[i]);
        printf("\n");
    }
}
