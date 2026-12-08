#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    cout << "INTERSECTING LINES OUTPUT\n";
    while (n--) {
        long long x1, y1, x2, y2, x3, y3, x4, y4;
        cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3 >> x4 >> y4;
        long long dx1 = x2 - x1, dy1 = y2 - y1, dx2 = x4 - x3, dy2 = y4 - y3;
        long long den = dx1 * dy2 - dy1 * dx2;
        if (den == 0) {
            long long c = dx1 * (y3 - y1) - dy1 * (x3 - x1);
            cout << (c == 0 ? "LINE" : "NONE") << "\n";
            continue;
        }
        double t = (double)((x3 - x1) * dy2 - (y3 - y1) * dx2) / den;
        double x = x1 + t * dx1, y = y1 + t * dy1;
        if (fabs(x) < 0.005) x = 0;
        if (fabs(y) < 0.005) y = 0;
        printf("POINT %.2f %.2f\n", x, y);
    }
    cout << "END OF OUTPUT\n";
}
