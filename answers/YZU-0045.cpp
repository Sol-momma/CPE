#include <bits/stdc++.h>
using namespace std;
int main() {
    string s;
    int cs = 0;
    while (cin >> s && s != "end") {
        vector<char> tops;
        for (char c : s) {
            bool placed = false;
            for (auto& t : tops) {
                if (t >= c) { t = c; placed = true; break; }
            }
            if (!placed) tops.push_back(c);
        }
        cout << "Case " << ++cs << ": " << tops.size() << "\n";
    }
}
