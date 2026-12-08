#include <bits/stdc++.h>
using namespace std;
vector<vector<pair<int, int>>> g;
vector<bool> used;
vector<int> path;
void dfs(int u) {
    for (auto [z, v] : g[u]) {
        if (used[z]) continue;
        used[z] = true;
        dfs(v);
        path.push_back(z);
    }
}
int main() {
    int x, y, z;
    while (cin >> x >> y && !(x == 0 && y == 0)) {
        g.assign(45, {});
        vector<array<int, 3>> e;
        int start = min(x, y), maxz = 0;
        do {
            cin >> z;
            e.push_back({x, y, z});
            maxz = max(maxz, z);
        } while (cin >> x >> y && !(x == 0 && y == 0));
        vector<int> deg(45, 0);
        for (auto& a : e) {
            g[a[0]].push_back({a[2], a[1]});
            g[a[1]].push_back({a[2], a[0]});
            deg[a[0]]++;
            deg[a[1]]++;
        }
        bool ok = true;
        for (int i = 0; i < 45; i++) if (deg[i] % 2) ok = false;
        for (auto& v : g) sort(v.begin(), v.end());
        used.assign(maxz + 1, false);
        path.clear();
        if (ok) {
            dfs(start);
            if (path.size() != e.size()) ok = false;
        }
        if (!ok) cout << "Round trip does not exist.\n\n";
        else {
            reverse(path.begin(), path.end());
            for (size_t i = 0; i < path.size(); i++) cout << (i ? " " : "") << path[i];
            cout << "\n\n";
        }
    }
}
