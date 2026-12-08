#include <bits/stdc++.h>
using namespace std;
int main() {
    string s;
    int from, to;
    while (cin >> s >> from >> to) {
        unsigned long long v = 0;
        for (char c : s) {
            int d = isdigit((unsigned char)c) ? c - '0' : toupper(c) - 'A' + 10;
            v = v * from + d;
        }
        string r;
        if (v == 0) r = "0";
        while (v > 0) {
            int d = v % to;
            r += (d < 10) ? '0' + d : 'A' + d - 10;
            v /= to;
        }
        reverse(r.begin(), r.end());
        if (r.size() > 7) r = r.substr(r.size() - 7);
        while (r.size() < 7) r = "0" + r;
        cout << r << "\n";
    }
}
