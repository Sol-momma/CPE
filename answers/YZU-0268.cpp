#include <bits/stdc++.h>
using namespace std;
int main() {
    int c;
    scanf("%d", &c);
    while (c--) {
        int n;
        scanf("%d", &n);
        vector<vector<pair<int, int>>> g(n + 1);
        for (int i = 0; i < n - 1; i++) {
            int a, b, t;
            scanf("%d %d %d", &a, &b, &t);
            g[a].push_back({b, t});
            g[b].push_back({a, t});
        }
        int m;
        scanf("%d", &m);
        vector<long long> f(n + 1, 0);
        for (int i = 0; i < m; i++) {
            int a, x;
            scanf("%d %d", &a, &x);
            f[a] = x;
        }
        vector<int> order, par(n + 1, 0), pt(n + 1, 0);
        order.reserve(n);
        vector<int> st = {1};
        par[1] = -1;
        while (!st.empty()) {
            int u = st.back();
            st.pop_back();
            order.push_back(u);
            for (auto [v, t] : g[u]) if (v != par[u]) { par[v] = u; pt[v] = t; st.push_back(v); }
        }
        vector<long long> sub(f), cost(n + 1, 0);
        for (int i = n - 1; i > 0; i--) {
            int u = order[i];
            sub[par[u]] += sub[u];
            cost[par[u]] += cost[u] + sub[u] * pt[u];
        }
        long long W = sub[1];
        vector<long long> all(n + 1, 0);
        all[1] = cost[1];
        for (int i = 1; i < n; i++) {
            int u = order[i];
            all[u] = all[par[u]] + (long long)pt[u] * (W - 2 * sub[u]);
        }
        long long best = LLONG_MAX;
        for (int i = 1; i <= n; i++) best = min(best, all[i]);
        printf("%lld\n", best * 2);
        bool first = true;
        for (int i = 1; i <= n; i++)
            if (all[i] == best) { printf(first ? "%d" : " %d", i); first = false; }
        printf("\n");
    }
}
