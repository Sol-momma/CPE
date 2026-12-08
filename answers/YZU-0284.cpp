#include <bits/stdc++.h>
using namespace std;
int main() {
    vector<string> lines;
    string line;
    while (getline(cin, line)) lines.push_back(line);
    int t = atoi(lines[0].c_str());
    size_t idx = 1;
    for (int cs = 0; cs < t; cs++) {
        while (idx < lines.size() && lines[idx].empty()) idx++;
        string plain = lines[idx++];
        string sub = lines[idx++];
        if (cs > 0) cout << "\n";
        cout << sub << "\n" << plain << "\n";
        while (idx < lines.size() && !lines[idx].empty()) {
            string s = lines[idx++];
            for (char& c : s) {
                size_t p = plain.find(c);
                if (p != string::npos) c = sub[p];
            }
            cout << s << "\n";
        }
    }
}
