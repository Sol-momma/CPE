#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    bool first = true;
    while (cin >> n && n != 0) {
        if (!first) cout << "\n";
        first = false;
        bool any = false;
        for (int f = 1234; f <= 98765; f++) {
            int a = f * n;
            if (a > 98765) break;
            int used = 0;
            bool ok = true;
            int x = a, y = f;
            for (int i = 0; i < 5; i++) {
                int d1 = x % 10, d2 = y % 10;
                x /= 10;
                y /= 10;
                if (used & (1 << d1)) ok = false;
                used |= 1 << d1;
                if (used & (1 << d2)) ok = false;
                used |= 1 << d2;
            }
            if (ok) {
                printf("%05d / %05d = %d\n", a, f, n);
                any = true;
            }
        }
        if (!any) printf("There are no solutions for %d.\n", n);
    }
}
