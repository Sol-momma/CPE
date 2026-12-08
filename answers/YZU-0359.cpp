#include <bits/stdc++.h>
using namespace std;
int w, h;
vector<string> g;
int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
int main() {
    int cs = 0;
    while (cin >> w >> h && !(w == 0 && h == 0)) {
        g.assign(h, "");
        for (auto& s : g) cin >> s;
        vector<vector<bool>> seenDie(h, vector<bool>(w, false)), seenX(h, vector<bool>(w, false));
        vector<int> res;
        for (int i = 0; i < h; i++)
            for (int j = 0; j < w; j++) {
                if (g[i][j] == '.' || seenDie[i][j]) continue;
                vector<pair<int, int>> cells;
                queue<pair<int, int>> q;
                q.push({i, j});
                seenDie[i][j] = true;
                while (!q.empty()) {
                    auto [r, c] = q.front();
                    q.pop();
                    cells.push_back({r, c});
                    for (int k = 0; k < 4; k++) {
                        int nr = r + dr[k], nc = c + dc[k];
                        if (nr < 0 || nc < 0 || nr >= h || nc >= w || seenDie[nr][nc] || g[nr][nc] == '.') continue;
                        seenDie[nr][nc] = true;
                        q.push({nr, nc});
                    }
                }
                int dots = 0;
                for (auto [r0, c0] : cells) {
                    if (g[r0][c0] != 'X' || seenX[r0][c0]) continue;
                    dots++;
                    queue<pair<int, int>> q2;
                    q2.push({r0, c0});
                    seenX[r0][c0] = true;
                    while (!q2.empty()) {
                        auto [r, c] = q2.front();
                        q2.pop();
                        for (int k = 0; k < 4; k++) {
                            int nr = r + dr[k], nc = c + dc[k];
                            if (nr < 0 || nc < 0 || nr >= h || nc >= w || seenX[nr][nc] || g[nr][nc] != 'X') continue;
                            seenX[nr][nc] = true;
                            q2.push({nr, nc});
                        }
                    }
                }
                res.push_back(dots);
            }
        sort(res.begin(), res.end());
        printf("Throw %d\n", ++cs);
        for (size_t i = 0; i < res.size(); i++) printf(i ? " %d" : "%d", res[i]);
        printf("\n\n");
    }
}
