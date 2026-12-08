#include <bits/stdc++.h>
using namespace std;
int main() {
    int r, c;
    while (cin >> r >> c) {
        vector<string> g(r);
        for (auto& s : g) cin >> s;
        string text;
        cin >> text;
        text += '*';
        int N = r * c;
        vector<array<int, 4>> mv(N);
        int dr[4] = {-1, 1, 0, 0}, dc[4] = {0, 0, -1, 1};
        for (int i = 0; i < r; i++)
            for (int j = 0; j < c; j++)
                for (int d = 0; d < 4; d++) {
                    int x = i, y = j;
                    int to = i * c + j;
                    while (true) {
                        x += dr[d];
                        y += dc[d];
                        if (x < 0 || y < 0 || x >= r || y >= c) break;
                        if (g[x][y] != g[i][j]) { to = x * c + y; break; }
                    }
                    mv[i * c + j][d] = to;
                }
        const int INF = INT_MAX / 2;
        vector<int> cur(N, INF);
        cur[0] = 0;
        for (char ch : text) {
            vector<int> order;
            for (int v = 0; v < N; v++) if (cur[v] < INF) order.push_back(v);
            sort(order.begin(), order.end(), [&](int a, int b) { return cur[a] < cur[b]; });
            vector<int> dist(N, INF);
            queue<int> q;
            size_t p = 0;
            while (p < order.size() || !q.empty()) {
                int u;
                if (q.empty() || (p < order.size() && cur[order[p]] <= dist[q.front()])) {
                    u = order[p++];
                    if (dist[u] <= cur[u]) continue;
                    dist[u] = cur[u];
                } else {
                    u = q.front();
                    q.pop();
                }
                for (int d = 0; d < 4; d++) {
                    int v = mv[u][d];
                    if (dist[u] + 1 < dist[v]) { dist[v] = dist[u] + 1; q.push(v); }
                }
            }
            vector<int> nxt(N, INF);
            for (int v = 0; v < N; v++)
                if (g[v / c][v % c] == ch && dist[v] < INF) nxt[v] = dist[v] + 1;
            cur = nxt;
        }
        cout << *min_element(cur.begin(), cur.end()) << "\n";
    }
}
