#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    for (int c = 0; c < t; c++) {
        int amp, freq;
        cin >> amp >> freq;
        if (c > 0) cout << "\n";
        for (int w = 0; w < freq; w++) {
            if (w > 0) cout << "\n";
            for (int i = 1; i <= amp; i++) cout << string(i, '0' + i) << "\n";
            for (int i = amp - 1; i >= 1; i--) cout << string(i, '0' + i) << "\n";
        }
    }
}
