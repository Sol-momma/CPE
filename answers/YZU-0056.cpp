#include <bits/stdc++.h>
using namespace std;
int main() {
    string line;
    while (getline(cin, line)) {
        string out, word;
        for (char c : line) {
            if (c == ' ' || c == '\t') {
                reverse(word.begin(), word.end());
                out += word;
                word.clear();
                out += c;
            } else {
                word += c;
            }
        }
        reverse(word.begin(), word.end());
        out += word;
        cout << out << "\n";
    }
}
