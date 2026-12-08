#include <bits/stdc++.h>
using namespace std;
long long readCents() {
    string s;
    cin >> s;
    return llround(stod(s) * 100);
}
int main() {
    int sc;
    cin >> sc;
    while (sc--) {
        int n, m;
        cin >> n >> m;
        const long long INF = 1e15;
        vector<vector<long long>> d(n + 1, vector<long long>(n + 1, INF));
        for (int i = 0; i <= n; i++) d[i][i] = 0;
        for (int i = 0; i < m; i++) {
            int a, b;
            cin >> a >> b;
            long long c = readCents();
            if (c < d[a][b]) d[a][b] = d[b][a] = c;
        }
        for (int k = 0; k <= n; k++)
            for (int i = 0; i <= n; i++)
                for (int j = 0; j <= n; j++)
                    if (d[i][k] + d[k][j] < d[i][j]) d[i][j] = d[i][k] + d[k][j];
        int p;
        cin >> p;
        map<int, long long> save;
        for (int i = 0; i < p; i++) {
            int st;
            cin >> st;
            save[st] += readCents();
        }
        vector<int> node;
        vector<long long> sv;
        for (auto& x : save) { node.push_back(x.first); sv.push_back(x.second); }
        int k = node.size();
        vector<vector<long long>> dp(1 << k, vector<long long>(k, -INF));
        for (int i = 0; i < k; i++) dp[1 << i][i] = sv[i] - d[0][node[i]];
        long long best = 0;
        for (int mask = 1; mask < (1 << k); mask++)
            for (int i = 0; i < k; i++) {
                if (dp[mask][i] == -INF) continue;
                best = max(best, dp[mask][i] - d[node[i]][0]);
                for (int j = 0; j < k; j++) {
                    if (mask >> j & 1) continue;
                    long long v = dp[mask][i] - d[node[i]][node[j]] + sv[j];
                    if (v > dp[mask | 1 << j][j]) dp[mask | 1 << j][j] = v;
                }
            }
        if (best > 0) printf("Daniel can save $%lld.%02lld\n", best / 100, best % 100);
        else printf("Don't leave the house\n");
    }
}
