#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, m;
    while (cin >> n >> m && !(n == 0 && m == 0)) {
        int x, y, k;
        cin >> x >> y >> k;
        vector<vector<pair<int, int>>> g(n + 1);
        for (int i = 0; i < m; i++) {
            int u, v, l;
            cin >> u >> v >> l;
            g[u].push_back({v, l});
        }
        vector<int> cnt(n + 1, 0);
        priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;
        pq.push({0, x});
        long long ans = -1;
        while (!pq.empty()) {
            auto [d, u] = pq.top();
            pq.pop();
            if (cnt[u] >= k) continue;
            cnt[u]++;
            if (u == y && cnt[u] == k) { ans = d; break; }
            for (auto& e : g[u]) {
                if (cnt[e.first] < k) pq.push({d + e.second, e.first});
            }
        }
        cout << ans << "\n";
    }
}
