#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, cs = 0;
    while (cin >> n && n != 0) {
        int s, t, c;
        cin >> s >> t >> c;
        vector<vector<int>> cap(n + 1, vector<int>(n + 1, 0));
        for (int i = 0; i < c; i++) {
            int a, b, w;
            cin >> a >> b >> w;
            cap[a][b] += w;
            cap[b][a] += w;
        }
        int flow = 0;
        while (true) {
            vector<int> prev(n + 1, -1);
            prev[s] = s;
            queue<int> q;
            q.push(s);
            while (!q.empty() && prev[t] < 0) {
                int u = q.front();
                q.pop();
                for (int v = 1; v <= n; v++)
                    if (prev[v] < 0 && cap[u][v] > 0) { prev[v] = u; q.push(v); }
            }
            if (prev[t] < 0) break;
            int f = INT_MAX;
            for (int v = t; v != s; v = prev[v]) f = min(f, cap[prev[v]][v]);
            for (int v = t; v != s; v = prev[v]) { cap[prev[v]][v] -= f; cap[v][prev[v]] += f; }
            flow += f;
        }
        printf("Network %d\nThe bandwidth is %d.\n\n", ++cs, flow);
    }
}
