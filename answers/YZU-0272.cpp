#include <bits/stdc++.h>
using namespace std;
void parse(const string& s, long long& a, long long& b) {
    a = b = 0;
    size_t i = 0;
    int sign = 1;
    while (i < s.size()) {
        if (s[i] == '+') { sign = 1; i++; continue; }
        if (s[i] == '-') { sign = -1; i++; continue; }
        long long num = 0;
        bool hasNum = false;
        while (i < s.size() && isdigit((unsigned char)s[i])) { num = num * 10 + s[i] - '0'; i++; hasNum = true; }
        if (i < s.size() && s[i] == 'x') {
            a += sign * (hasNum ? num : 1);
            i++;
        } else b += sign * num;
        sign = 1;
    }
}
int main() {
    int t;
    cin >> t;
    while (t--) {
        string eq;
        cin >> eq;
        size_t p = eq.find('=');
        long long a1, b1, a2, b2;
        parse(eq.substr(0, p), a1, b1);
        parse(eq.substr(p + 1), a2, b2);
        long long a = a1 - a2, b = b2 - b1;
        if (a == 0) {
            cout << (b == 0 ? "IDENTITY" : "IMPOSSIBLE") << "\n";
        } else {
            long long q = b / a;
            if ((b % a != 0) && ((b < 0) != (a < 0))) q--;
            cout << q << "\n";
        }
    }
}
