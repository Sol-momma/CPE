#include <bits/stdc++.h>
using namespace std;
int main() {
    int m, n;
    while (cin >> m >> n) {
        vector<string> g(m);
        for (auto& s : g) cin >> s;
        int X, Y;
        cin >> X >> Y;
        char land = g[X][Y];
        vector<vector<bool>> seen(m, vector<bool>(n, false));
        auto fill = [&](int sr, int sc) {
            int sz = 0;
            queue<pair<int, int>> q;
            q.push({sr, sc});
            seen[sr][sc] = true;
            int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
            while (!q.empty()) {
                auto [r, c] = q.front();
                q.pop();
                sz++;
                for (int k = 0; k < 4; k++) {
                    int nr = r + dr[k], nc = (c + dc[k] + n) % n;
                    if (nr < 0 || nr >= m || seen[nr][nc] || g[nr][nc] != land) continue;
                    seen[nr][nc] = true;
                    q.push({nr, nc});
                }
            }
            return sz;
        };
        fill(X, Y);
        int best = 0;
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                if (!seen[i][j] && g[i][j] == land) best = max(best, fill(i, j));
        cout << best << "\n";
    }
}
