#include <bits/stdc++.h>
using namespace std;
int main() {
    int h, m;
    while (scanf("%d:%d", &h, &m) == 2) {
        if (h == 0 && m == 0) break;
        double hour = 30.0 * (h % 12) + 0.5 * m;
        double minute = 6.0 * m;
        double d = fabs(hour - minute);
        if (d > 180) d = 360 - d;
        printf("%.3f\n", d);
    }
}
