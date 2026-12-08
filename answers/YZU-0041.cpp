#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    for (int k = 1; k <= n; k++) {
        int cnt[100][100] = {};
        for (int g = 0; g < 2; g++) {
            int x1, y1, x2, y2;
            cin >> x1 >> y1 >> x2 >> y2;
            for (int x = x1; x < x2; x++) {
                for (int y = y1; y < y2; y++) cnt[x][y]++;
            }
        }
        int s = 0, w = 0, u = 0;
        for (int x = 0; x < 100; x++) {
            for (int y = 0; y < 100; y++) {
                if (cnt[x][y] == 2) s++;
                else if (cnt[x][y] == 1) w++;
                else u++;
            }
        }
        cout << "Night " << k << ": " << s << " " << w << " " << u << "\n";
    }
}
