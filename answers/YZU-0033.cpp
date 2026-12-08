#include <bits/stdc++.h>
using namespace std;
int n, m;
int cap[105][105];
int bfsflow(int s, int t, int N) {
    int flow = 0;
    while (true) {
        vector<int> par(N, -1);
        par[s] = s;
        queue<int> q;
        q.push(s);
        while (!q.empty() && par[t] == -1) {
            int u = q.front();
            q.pop();
            for (int v = 0; v < N; v++) {
                if (par[v] == -1 && cap[u][v] > 0) { par[v] = u; q.push(v); }
            }
        }
        if (par[t] == -1) return flow;
        int f = INT_MAX;
        for (int v = t; v != s; v = par[v]) f = min(f, cap[par[v]][v]);
        for (int v = t; v != s; v = par[v]) { cap[par[v]][v] -= f; cap[v][par[v]] += f; }
        flow += f;
        if (flow >= n) return flow;
    }
}
int main() {
    string all, tok;
    while (cin >> tok) all += tok + " ";
    for (char& c : all) if (c == '(' || c == ')' || c == ',') c = ' ';
    stringstream ss(all);
    while (ss >> n >> m) {
        vector<pair<int, int>> e(m);
        vector<vector<bool>> adj(n, vector<bool>(n, false));
        for (auto& p : e) {
            ss >> p.first >> p.second;
            adj[p.first][p.second] = adj[p.second][p.first] = true;
        }
        int ans = n;
        for (int s = 0; s < n; s++) {
            for (int t = s + 1; t < n; t++) {
                if (adj[s][t]) continue;
                int N = 2 * n;
                memset(cap, 0, sizeof(cap));
                const int INF = 1000;
                for (int v = 0; v < n; v++) cap[2 * v][2 * v + 1] = (v == s || v == t) ? INF : 1;
                for (auto& p : e) {
                    cap[2 * p.first + 1][2 * p.second] = INF;
                    cap[2 * p.second + 1][2 * p.first] = INF;
                }
                ans = min(ans, bfsflow(2 * s + 1, 2 * t, N));
            }
        }
        cout << ans << "\n";
    }
}
