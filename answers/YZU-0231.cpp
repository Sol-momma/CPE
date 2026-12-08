#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int cap[3], d;
        cin >> cap[0] >> cap[1] >> cap[2] >> d;
        const int INF = INT_MAX;
        vector<vector<int>> dist(201, vector<int>(201, INF));
        vector<int> ans(201, INF);
        priority_queue<array<int, 3>, vector<array<int, 3>>, greater<array<int, 3>>> pq;
        dist[0][0] = 0;
        pq.push({0, 0, 0});
        while (!pq.empty()) {
            auto [cost, a, b] = pq.top();
            pq.pop();
            if (cost > dist[a][b]) continue;
            int v[3] = {a, b, cap[2] - a - b};
            for (int i = 0; i < 3; i++) ans[v[i]] = min(ans[v[i]], cost);
            for (int i = 0; i < 3; i++)
                for (int j = 0; j < 3; j++) {
                    if (i == j || v[i] == 0 || v[j] == cap[j]) continue;
                    int amt = min(v[i], cap[j] - v[j]);
                    int w[3] = {v[0], v[1], v[2]};
                    w[i] -= amt;
                    w[j] += amt;
                    if (cost + amt < dist[w[0]][w[1]]) {
                        dist[w[0]][w[1]] = cost + amt;
                        pq.push({cost + amt, w[0], w[1]});
                    }
                }
        }
        for (int x = d; x >= 0; x--)
            if (ans[x] != INF) { cout << ans[x] << " " << x << "\n"; break; }
    }
}
