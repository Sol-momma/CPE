#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int run = 0, total = 0;
        for (char c : s) {
            if (c == 'O') { run++; total += run; }
            else run = 0;
        }
        cout << total << "\n";
    }
}
