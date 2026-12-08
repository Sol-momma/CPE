#include <bits/stdc++.h>
using namespace std;
int n;
vector<vector<int>> readG() {
    vector<vector<int>> g(n + 1);
    string line;
    for (int i = 0; i < n; i++) {
        getline(cin, line);
        if (line.find_first_not_of(" \t\r") == string::npos) { i--; continue; }
        stringstream ss(line);
        int u, v;
        ss >> u;
        while (ss >> v) g[u].push_back(v);
    }
    return g;
}
vector<vector<int>> allDist(const vector<vector<int>>& g) {
    vector<vector<int>> d(n + 1, vector<int>(n + 1, -1));
    for (int s = 1; s <= n; s++) {
        queue<int> q;
        d[s][s] = 0;
        q.push(s);
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            for (int v : g[u]) if (d[s][v] < 0) { d[s][v] = d[s][u] + 1; q.push(v); }
        }
    }
    return d;
}
int main() {
    string line;
    while (getline(cin, line)) {
        if (line.find_first_not_of(" \t\r") == string::npos) continue;
        n = stoi(line);
        if (n == 0) break;
        auto g1 = readG(), g2 = readG();
        int a, b;
        getline(cin, line);
        while (line.find_first_not_of(" \t\r") == string::npos) getline(cin, line);
        stringstream(line) >> a >> b;
        auto d1 = allDist(g1), d2 = allDist(g2);
        bool ok = true;
        int mx = 0;
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++) {
                if (i == j || d1[i][j] < 0) continue;
                mx = max(mx, d1[i][j]);
                if (d2[i][j] < 0 || d2[i][j] > a * d1[i][j] + b) ok = false;
            }
        cout << (ok ? "Yes" : "No") << " " << mx << "\n";
    }
}
