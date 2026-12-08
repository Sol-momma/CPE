#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int d, i;
        cin >> d;
        if (d == -1) break;
        cin >> i;
        int k = 1;
        for (int lv = 1; lv < d; lv++) {
            if (i % 2 == 1) { k = 2 * k; i = (i + 1) / 2; }
            else { k = 2 * k + 1; i /= 2; }
        }
        cout << k << "\n";
    }
}
