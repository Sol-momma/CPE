#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, cs = 0;
    while (cin >> n && n != 0) {
        vector<double> x(n), y(n);
        for (int i = 0; i < n; i++) cin >> x[i] >> y[i];
        vector<vector<double>> d(n, vector<double>(n));
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++) d[i][j] = hypot(x[i] - x[j], y[i] - y[j]);
        for (int k = 0; k < n; k++)
            for (int i = 0; i < n; i++)
                for (int j = 0; j < n; j++) d[i][j] = min(d[i][j], max(d[i][k], d[k][j]));
        printf("Scenario #%d\nFrog Distance = %.3f\n\n", ++cs, d[0][1]);
    }
}
