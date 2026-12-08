#include <bits/stdc++.h>
using namespace std;
int h, w;
vector<string> g;
void dfs(int r, int c, char ch) {
    if (r < 0 || c < 0 || r >= h || c >= w || g[r][c] != ch) return;
    g[r][c] = '#';
    dfs(r + 1, c, ch);
    dfs(r - 1, c, ch);
    dfs(r, c + 1, ch);
    dfs(r, c - 1, ch);
}
int main() {
    int t;
    cin >> t;
    for (int cs = 1; cs <= t; cs++) {
        cin >> h >> w;
        g.assign(h, "");
        for (auto& s : g) cin >> s;
        map<char, int> cnt;
        for (int r = 0; r < h; r++) {
            for (int c = 0; c < w; c++) {
                if (g[r][c] != '#') {
                    char ch = g[r][c];
                    dfs(r, c, ch);
                    cnt[ch]++;
                }
            }
        }
        vector<pair<int, char>> v;
        for (auto& kv : cnt) v.push_back({-kv.second, kv.first});
        sort(v.begin(), v.end());
        cout << "World #" << cs << "\n";
        for (auto& p : v) cout << p.second << ": " << -p.first << "\n";
    }
}
