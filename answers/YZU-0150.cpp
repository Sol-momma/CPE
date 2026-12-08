#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    while (cin >> n && n != 0) {
        vector<vector<int>> pre(n + 1, vector<int>(n, 0));
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++) {
                int x;
                cin >> x;
                pre[i + 1][j] = pre[i][j] + x;
            }
        int best = INT_MIN;
        for (int i = 0; i < n; i++)
            for (int j = i + 1; j <= n; j++) {
                int cur = 0;
                for (int c = 0; c < n; c++) {
                    int v = pre[j][c] - pre[i][c];
                    cur = max(v, cur + v);
                    best = max(best, cur);
                }
            }
        cout << best << "\n";
    }
}
