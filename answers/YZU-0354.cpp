#include <bits/stdc++.h>
using namespace std;
int n, timer_;
vector<vector<int>> g;
vector<int> ord_, low_;
vector<bool> cut;
void dfs(int u, int p) {
    ord_[u] = low_[u] = ++timer_;
    int children = 0;
    for (int v : g[u]) {
        if (v == p) continue;
        if (ord_[v]) { low_[u] = min(low_[u], ord_[v]); continue; }
        children++;
        dfs(v, u);
        low_[u] = min(low_[u], low_[v]);
        if (p != -1 && low_[v] >= ord_[u]) cut[u] = true;
    }
    if (p == -1 && children >= 2) cut[u] = true;
}
int main() {
    string line;
    while (getline(cin, line)) {
        if (line.find_first_not_of(" \r\t") == string::npos) continue;
        n = stoi(line);
        if (n == 0) break;
        g.assign(n + 1, {});
        while (getline(cin, line)) {
            stringstream ss(line);
            int u, v;
            if (!(ss >> u)) continue;
            if (u == 0) break;
            while (ss >> v) { g[u].push_back(v); g[v].push_back(u); }
        }
        for (auto& x : g) { sort(x.begin(), x.end()); x.erase(unique(x.begin(), x.end()), x.end()); }
        ord_.assign(n + 1, 0);
        low_.assign(n + 1, 0);
        cut.assign(n + 1, false);
        timer_ = 0;
        for (int i = 1; i <= n; i++) if (!ord_[i]) dfs(i, -1);
        cout << count(cut.begin(), cut.end(), true) << "\n";
    }
}
