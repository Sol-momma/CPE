#include <bits/stdc++.h>
using namespace std;
int W, H, n;
vector<int> cnt, tw, th;
vector<vector<char>> g;
long long total;
bool fits(int r, int c, int a, int b) {
    if (r + b > H || c + a > W) return false;
    for (int i = r; i < r + b; i++)
        for (int j = c; j < c + a; j++)
            if (g[i][j]) return false;
    return true;
}
void paint(int r, int c, int a, int b, char v) {
    for (int i = r; i < r + b; i++)
        for (int j = c; j < c + a; j++) g[i][j] = v;
}
void rec(int pos) {
    while (pos < W * H && g[pos / W][pos % W]) pos++;
    if (pos == W * H) { total++; return; }
    int r = pos / W, c = pos % W;
    for (int k = 0; k < n; k++) {
        if (!cnt[k]) continue;
        for (int o = 0; o < 2; o++) {
            if (o == 1 && tw[k] == th[k]) break;
            int a = o ? th[k] : tw[k], b = o ? tw[k] : th[k];
            if (!fits(r, c, a, b)) continue;
            paint(r, c, a, b, 1);
            cnt[k]--;
            rec(pos + 1);
            cnt[k]++;
            paint(r, c, a, b, 0);
        }
    }
}
int main() {
    while (cin >> W >> H >> n) {
        cnt.assign(n, 0);
        tw.assign(n, 0);
        th.assign(n, 0);
        for (int i = 0; i < n; i++) cin >> cnt[i] >> tw[i] >> th[i];
        g.assign(H, vector<char>(W, 0));
        total = 0;
        rec(0);
        cout << total << "\n";
    }
}
