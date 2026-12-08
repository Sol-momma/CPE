#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int R, C;
        scanf("%d %d", &R, &C);
        vector<string> g(R);
        char buf[1105];
        for (int i = 0; i < R; i++) { scanf("%s", buf); g[i] = buf; }
        const int INF = INT_MAX;
        vector<vector<int>> fire(R, vector<int>(C, INF)), joe(R, vector<int>(C, -1));
        queue<pair<int, int>> q;
        int jr = 0, jc = 0;
        for (int i = 0; i < R; i++)
            for (int j = 0; j < C; j++) {
                if (g[i][j] == 'F') { fire[i][j] = 0; q.push({i, j}); }
                if (g[i][j] == 'J') { jr = i; jc = j; }
            }
        int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
        while (!q.empty()) {
            auto [r, c] = q.front();
            q.pop();
            for (int d = 0; d < 4; d++) {
                int nr = r + dr[d], nc = c + dc[d];
                if (nr < 0 || nc < 0 || nr >= R || nc >= C || g[nr][nc] == '#' || fire[nr][nc] != INF) continue;
                fire[nr][nc] = fire[r][c] + 1;
                q.push({nr, nc});
            }
        }
        int ans = -1;
        joe[jr][jc] = 0;
        q.push({jr, jc});
        while (!q.empty() && ans < 0) {
            auto [r, c] = q.front();
            q.pop();
            if (r == 0 || c == 0 || r == R - 1 || c == C - 1) { ans = joe[r][c] + 1; break; }
            for (int d = 0; d < 4; d++) {
                int nr = r + dr[d], nc = c + dc[d];
                if (g[nr][nc] == '#' || joe[nr][nc] != -1) continue;
                if (joe[r][c] + 1 >= fire[nr][nc]) continue;
                joe[nr][nc] = joe[r][c] + 1;
                q.push({nr, nc});
            }
        }
        if (ans < 0) puts("IMPOSSIBLE");
        else printf("%d\n", ans);
    }
}
