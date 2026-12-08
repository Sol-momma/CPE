#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    while (cin >> n && n != 0) {
        int m;
        cin >> m;
        vector<vector<int>> g(n);
        for (int i = 0; i < m; i++) {
            int a, b;
            cin >> a >> b;
            g[a].push_back(b);
            g[b].push_back(a);
        }
        vector<int> col(n, -1);
        bool ok = true;
        for (int s = 0; s < n && ok; s++) {
            if (col[s] >= 0) continue;
            col[s] = 0;
            queue<int> q;
            q.push(s);
            while (!q.empty() && ok) {
                int u = q.front();
                q.pop();
                for (int v : g[u]) {
                    if (col[v] < 0) { col[v] = 1 - col[u]; q.push(v); }
                    else if (col[v] == col[u]) ok = false;
                }
            }
        }
        cout << (ok ? "BICOLORABLE." : "NOT BICOLORABLE.") << "\n";
    }
}
