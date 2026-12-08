#include <bits/stdc++.h>
using namespace std;
int main() {
    map<char, char> mir = {{'A', 'A'}, {'E', '3'}, {'3', 'E'}, {'H', 'H'}, {'I', 'I'}, {'J', 'L'}, {'L', 'J'}, {'M', 'M'},
                           {'O', 'O'}, {'S', '2'}, {'2', 'S'}, {'T', 'T'}, {'U', 'U'}, {'V', 'V'}, {'W', 'W'}, {'X', 'X'},
                           {'Y', 'Y'}, {'Z', '5'}, {'5', 'Z'}, {'1', '1'}, {'8', '8'}};
    string s;
    while (cin >> s) {
        string r = s;
        reverse(r.begin(), r.end());
        bool pal = (s == r);
        bool mirror = true;
        for (size_t i = 0; i < s.size(); i++) {
            char c = s[s.size() - 1 - i];
            if (!mir.count(c) || mir[c] != s[i]) { mirror = false; break; }
        }
        cout << s << " -- is ";
        if (pal && mirror) cout << "a mirrored palindrome.";
        else if (mirror) cout << "a mirrored string.";
        else if (pal) cout << "a regular palindrome.";
        else cout << "not a palindrome.";
        cout << "\n\n";
    }
}
