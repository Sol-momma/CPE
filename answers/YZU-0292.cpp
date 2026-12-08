#include <bits/stdc++.h>
using namespace std;
int main() {
    string a, b;
    int dx[8] = {1, 2, 2, 1, -1, -2, -2, -1}, dy[8] = {2, 1, -1, -2, -2, -1, 1, 2};
    while (cin >> a >> b) {
        int sx = a[0] - 'a', sy = a[1] - '1', tx = b[0] - 'a', ty = b[1] - '1';
        vector<vector<int>> d(8, vector<int>(8, -1));
        queue<pair<int, int>> q;
        d[sx][sy] = 0;
        q.push({sx, sy});
        while (!q.empty()) {
            auto [x, y] = q.front();
            q.pop();
            for (int k = 0; k < 8; k++) {
                int nx = x + dx[k], ny = y + dy[k];
                if (nx < 0 || ny < 0 || nx >= 8 || ny >= 8 || d[nx][ny] >= 0) continue;
                d[nx][ny] = d[x][y] + 1;
                q.push({nx, ny});
            }
        }
        cout << "To get from " << a << " to " << b << " takes " << d[tx][ty] << " knight moves.\n";
    }
}
