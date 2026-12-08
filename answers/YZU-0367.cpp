#include <bits/stdc++.h>
using namespace std;
int main() {
    string name;
    while (cin >> name && name != "end") {
        vector<string> g(10);
        for (auto& s : g) cin >> s;
        int best = INT_MAX;
        for (int mask = 0; mask < 1024; mask++) {
            int a[10][10];
            for (int i = 0; i < 10; i++)
                for (int j = 0; j < 10; j++) a[i][j] = g[i][j] == 'O';
            int presses = 0;
            auto press = [&](int r, int c) {
                presses++;
                a[r][c] ^= 1;
                if (r > 0) a[r - 1][c] ^= 1;
                if (r < 9) a[r + 1][c] ^= 1;
                if (c > 0) a[r][c - 1] ^= 1;
                if (c < 9) a[r][c + 1] ^= 1;
            };
            for (int j = 0; j < 10; j++) if (mask >> j & 1) press(0, j);
            for (int i = 1; i < 10; i++)
                for (int j = 0; j < 10; j++) if (a[i - 1][j]) press(i, j);
            bool ok = true;
            for (int j = 0; j < 10; j++) if (a[9][j]) ok = false;
            if (ok) best = min(best, presses);
        }
        cout << name << " " << (best <= 100 ? best : -1) << "\n";
    }
}
