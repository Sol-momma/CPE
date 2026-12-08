#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    while (n--) {
        string m;
        int k;
        cin >> m >> k;
        bool ok = true;
        for (int i = 0; i < k; i++) {
            int d;
            cin >> d;
            int r = 0;
            for (char c : m) r = (r * 10 + (c - '0')) % d;
            if (r) ok = false;
        }
        cout << m << (ok ? " - Wonderful." : " - Simple.") << "\n";
    }
}
