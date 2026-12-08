#include <bits/stdc++.h>
using namespace std;
int main() {
    set<string> words;
    string line;
    while (getline(cin, line)) {
        string cur;
        for (char c : line) {
            if (isalpha((unsigned char)c)) cur += tolower(c);
            else {
                if (!cur.empty()) words.insert(cur);
                cur.clear();
            }
        }
        if (!cur.empty()) words.insert(cur);
    }
    for (auto& w : words) cout << w << "\n";
}
