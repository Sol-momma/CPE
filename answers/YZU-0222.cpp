#include <bits/stdc++.h>
using namespace std;
int main() {
    int p, r, cs = 0;
    while (cin >> p >> r && !(p == 0 && r == 0)) {
        map<string, int> id;
        const int INF = 1e9;
        vector<vector<int>> d(p, vector<int>(p, INF));
        for (int i = 0; i < p; i++) d[i][i] = 0;
        auto get = [&](const string& s) {
            auto it = id.find(s);
            if (it != id.end()) return it->second;
            int k = id.size();
            id[s] = k;
            return k;
        };
        for (int i = 0; i < r; i++) {
            string a, b;
            cin >> a >> b;
            int x = get(a), y = get(b);
            if (x < p && y < p && x != y) d[x][y] = d[y][x] = 1;
        }
        for (int k = 0; k < p; k++)
            for (int i = 0; i < p; i++)
                for (int j = 0; j < p; j++)
                    if (d[i][k] + d[k][j] < d[i][j]) d[i][j] = d[i][k] + d[k][j];
        int mx = 0;
        bool disc = (int)id.size() < p;
        for (int i = 0; i < p && !disc; i++)
            for (int j = 0; j < p; j++) {
                if (d[i][j] >= INF) { disc = true; break; }
                mx = max(mx, d[i][j]);
            }
        printf("Network %d: ", ++cs);
        if (disc) printf("DISCONNECTED\n\n");
        else printf("%d\n\n", mx);
    }
}
