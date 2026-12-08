#include <bits/stdc++.h>
using namespace std;
int main() {
    vector<int> h(10002, 0);
    int l, ht, r;
    while (cin >> l >> ht >> r) {
        for (int x = l; x < r; x++) h[x] = max(h[x], ht);
    }
    int prev = 0;
    bool first = true;
    for (int x = 0; x <= 10001; x++) {
        if (h[x] != prev) {
            if (!first) cout << " ";
            first = false;
            cout << x << " " << h[x];
            prev = h[x];
        }
    }
    cout << "\n";
}
