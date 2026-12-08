#include <bits/stdc++.h>
using namespace std;
int main() {
    string kb = "`1234567890-=QWERTYUIOP[]\\ASDFGHJKL;'ZXCVBNM,./";
    string line;
    while (getline(cin, line)) {
        for (char& c : line) {
            size_t p = kb.find(c);
            if (c != ' ' && p != string::npos && p > 0) c = kb[p - 1];
        }
        cout << line << "\n";
    }
}
