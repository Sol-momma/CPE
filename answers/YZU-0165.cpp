#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n, s;
        scanf("%d %d", &n, &s);
        vector<vector<int>> g(n + 1);
        vector<int> lines(n + 1, 0), lastLine(n + 1, -1);
        for (int l = 0; l < s; l++) {
            int prev = -1, x;
            while (scanf("%d", &x) == 1 && x != 0) {
                if (lastLine[x] != l) { lines[x]++; lastLine[x] = l; }
                if (prev != -1) { g[prev].push_back(x); g[x].push_back(prev); }
                prev = x;
            }
        }
        vector<int> imp;
        for (int i = 1; i <= n; i++) if (lines[i] > 1) imp.push_back(i);
        long long bestSum = LLONG_MAX;
        int best = -1;
        for (int src : imp) {
            vector<int> d(n + 1, -1);
            queue<int> q;
            d[src] = 0;
            q.push(src);
            while (!q.empty()) {
                int u = q.front();
                q.pop();
                for (int v : g[u]) if (d[v] < 0) { d[v] = d[u] + 1; q.push(v); }
            }
            long long sum = 0;
            for (int x : imp) sum += d[x];
            if (sum < bestSum) { bestSum = sum; best = src; }
        }
        printf("Krochanska is in: %d\n", best);
    }
}
