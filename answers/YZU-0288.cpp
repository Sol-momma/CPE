#include <bits/stdc++.h>
using namespace std;
int main() {
    int g;
    while (cin >> g && g != 0) {
        string s;
        cin >> s;
        int len = s.size() / g;
        for (int i = 0; i < g; i++) {
            reverse(s.begin() + i * len, s.begin() + (i + 1) * len);
        }
        cout << s << "\n";
    }
}
