#include <bits/stdc++.h>
using namespace std;
int main() {
    int k, q, n;
    while (cin >> k >> q >> n) {
        int kr = k / 8, kc = k % 8, qr = q / 8, qc = q % 8, nr = n / 8, nc = n % 8;
        if (k == q) { cout << "Illegal state\n"; continue; }
        bool legal = (n != q) && (n != k) && (nr == qr || nc == qc);
        if (legal && nr == qr && kr == qr && min(qc, nc) < kc && kc < max(qc, nc)) legal = false;
        if (legal && nc == qc && kc == qc && min(qr, nr) < kr && kr < max(qr, nr)) legal = false;
        if (!legal) { cout << "Illegal move\n"; continue; }
        if (abs(nr - kr) + abs(nc - kc) == 1) { cout << "Move not allowed\n"; continue; }
        int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
        bool canMove = false;
        for (int d = 0; d < 4; d++) {
            int r = kr + dr[d], c = kc + dc[d];
            if (r < 0 || r > 7 || c < 0 || c > 7) continue;
            if (r == nr && c == nc) continue;
            if (r == nr || c == nc) continue;
            canMove = true;
        }
        cout << (canMove ? "Continue" : "Stop") << "\n";
    }
}
