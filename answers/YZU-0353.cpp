#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n, m;
        scanf("%d %d", &n, &m);
        vector<int> a(n * m);
        for (auto& x : a) scanf("%d", &x);
        vector<int> d(n * m, INT_MAX);
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        d[0] = a[0];
        pq.push({d[0], 0});
        int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
        while (!pq.empty()) {
            auto [du, u] = pq.top();
            pq.pop();
            if (du > d[u]) continue;
            int r = u / m, c = u % m;
            for (int k = 0; k < 4; k++) {
                int nr = r + dr[k], nc = c + dc[k];
                if (nr < 0 || nc < 0 || nr >= n || nc >= m) continue;
                int v = nr * m + nc;
                if (du + a[v] < d[v]) { d[v] = du + a[v]; pq.push({d[v], v}); }
            }
        }
        printf("%d\n", d[n * m - 1]);
    }
}
