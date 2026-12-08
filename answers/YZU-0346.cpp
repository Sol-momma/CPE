#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    while (cin >> n && n != 0) {
        vector<string> b(n, string(n, '.'));
        set<vector<string>> seen;
        int loseMove = 0;
        for (int mv = 1; mv <= 2 * n; mv++) {
            int r, c;
            char op;
            cin >> r >> c >> op;
            if (loseMove) continue;
            b[r - 1][c - 1] = (op == '+') ? '#' : '.';
            vector<string> cur = b;
            bool repeat = false;
            for (int k = 0; k < 4; k++) {
                if (seen.count(cur)) repeat = true;
                vector<string> rot(n, string(n, '.'));
                for (int i = 0; i < n; i++)
                    for (int j = 0; j < n; j++) rot[j][n - 1 - i] = cur[i][j];
                cur = rot;
            }
            if (repeat) loseMove = mv;
            else seen.insert(b);
        }
        if (loseMove) cout << "Player " << (loseMove % 2 == 1 ? 2 : 1) << " wins on move " << loseMove << "\n";
        else cout << "Draw\n";
    }
}
