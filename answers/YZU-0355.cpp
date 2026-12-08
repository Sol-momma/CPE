#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    while (n--) {
        string s;
        cin >> s;
        int letters = (s[0] - 'A') * 676 + (s[1] - 'A') * 26 + (s[2] - 'A');
        int digits = stoi(s.substr(4));
        cout << (abs(letters - digits) <= 100 ? "nice" : "not nice") << "\n";
    }
}
