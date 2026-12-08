#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, r;
    while (cin >> n >> r) {
        vector<bool> back(n + 1, false);
        for (int i = 0; i < r; i++) {
            int x;
            cin >> x;
            back[x] = true;
        }
        bool any = false;
        for (int i = 1; i <= n; i++) {
            if (!back[i]) { cout << i << " "; any = true; }
        }
        if (!any) cout << "*";
        cout << "\n";
    }
}
