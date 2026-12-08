#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    while (cin >> n) {
        vector<string> g(n);
        for (auto& s : g) cin >> s;
        int best = INT_MAX;
        int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
        vector<int> dist(n * n);
        for (int mask = 0; mask < 1024; mask++) {
            auto okc = [&](int r, int c) {
                char ch = g[r][c];
                bool low = islower(ch);
                int k = tolower(ch) - 'a';
                return low == (bool)(mask >> k & 1);
            };
            if (!okc(0, 0) || !okc(n - 1, n - 1)) continue;
            fill(dist.begin(), dist.end(), -1);
            queue<int> q;
            dist[0] = 1;
            q.push(0);
            while (!q.empty()) {
                int u = q.front();
                q.pop();
                int r = u / n, c = u % n;
                if (dist[u] >= best) break;
                for (int d = 0; d < 4; d++) {
                    int nr = r + dr[d], nc = c + dc[d];
                    if (nr < 0 || nc < 0 || nr >= n || nc >= n) continue;
                    int v = nr * n + nc;
                    if (dist[v] >= 0 || !okc(nr, nc)) continue;
                    dist[v] = dist[u] + 1;
                    q.push(v);
                }
            }
            if (dist[n * n - 1] > 0) best = min(best, dist[n * n - 1]);
        }
        cout << (best == INT_MAX ? -1 : best) << "\n";
    }
}
