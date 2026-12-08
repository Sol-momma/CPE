#include <bits/stdc++.h>
using namespace std;
int main() {
    int g;
    string line;
    while (cin >> g && g != 0) {
        int lo = 1, hi = 10;
        while (true) {
            getline(cin, line);
            if (line.empty()) getline(cin, line);
            if (line.find("too high") != string::npos) hi = min(hi, g - 1);
            else if (line.find("too low") != string::npos) lo = max(lo, g + 1);
            else break;
            cin >> g;
        }
        cout << ((lo <= g && g <= hi) ? "Stan may be honest" : "Stan is dishonest") << "\n";
    }
}
