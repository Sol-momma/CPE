#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int w[10][10] = {};
        for (int r = 1; r <= 9; r += 2) {
            for (int j = 0; j < (r + 1) / 2; j++) cin >> w[r][2 * j];
            if (r >= 3) {
                for (int j = 0; j + 2 < r; j += 2) w[r][j + 1] = (w[r - 2][j] - w[r][j] - w[r][j + 2]) / 2;
                for (int j = 0; j < r - 1; j++) w[r - 1][j] = w[r][j] + w[r][j + 1];
            }
        }
        for (int r = 1; r <= 9; r++) {
            for (int j = 0; j < r; j++) {
                if (j) cout << " ";
                cout << w[r][j];
            }
            cout << "\n";
        }
    }
}
