#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, r, cs = 0;
    while (cin >> n >> r && !(n == 0 && r == 0)) {
        vector<vector<int>> w(n + 1, vector<int>(n + 1, 0));
        for (int i = 0; i < r; i++) {
            int a, b, p;
            cin >> a >> b >> p;
            w[a][b] = w[b][a] = max(w[a][b], p);
        }
        int s, d, t;
        cin >> s >> d >> t;
        for (int k = 1; k <= n; k++)
            for (int i = 1; i <= n; i++)
                for (int j = 1; j <= n; j++) w[i][j] = max(w[i][j], min(w[i][k], w[k][j]));
        int per = (s == d) ? INT_MAX : w[s][d] - 1;
        int trips = (s == d || t == 0) ? 0 : (t + per - 1) / per;
        printf("Scenario #%d\nMinimum Number of Trips = %d\n\n", ++cs, trips);
    }
}
