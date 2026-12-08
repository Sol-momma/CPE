#include <bits/stdc++.h>
using namespace std;
int main() {
    int w, h;
    while (cin >> w >> h && !(w == 0 && h == 0)) {
        int n;
        cin >> n;
        vector<vector<bool>> wolf(w + 1, vector<bool>(h + 1, false));
        for (int i = 0; i < n; i++) {
            int x, y;
            cin >> x >> y;
            wolf[x][y] = true;
        }
        vector<vector<unsigned long long>> d(w + 1, vector<unsigned long long>(h + 1, 0));
        for (int x = 0; x <= w; x++)
            for (int y = 0; y <= h; y++) {
                if (wolf[x][y]) continue;
                if (x == 0 && y == 0) { d[x][y] = 1; continue; }
                if (x > 0) d[x][y] += d[x - 1][y];
                if (y > 0) d[x][y] += d[x][y - 1];
            }
        unsigned long long r = d[w][h];
        if (r == 0) cout << "There is no path.\n";
        else if (r == 1) cout << "There is one path from Little Red Riding Hood's house to her grandmother's house.\n";
        else cout << "There are " << r << " paths from Little Red Riding Hood's house to her grandmother's house.\n";
    }
}
