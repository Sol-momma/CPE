#include <bits/stdc++.h>
using namespace std;
string L, s;
int N, len;
set<pair<int, int>> bad;
string res;
bool inL(char p) { return L.find(p) != string::npos; }
char dec(char c) { return 'A' + (c - 'A' - N + 26) % 26; }
bool dfs(int i, int m) {
    if (i == (int)s.size()) return true;
    if (bad.count({i, m})) return false;
    char c = s[i];
    if (c == ' ') {
        res.push_back(' ');
        if (dfs(i + 1, m)) return true;
        res.pop_back();
    } else if (isupper((unsigned char)c)) {
        if (i + 2 < (int)s.size() && c == L[m % len] && isupper((unsigned char)s[i + 1]) && s[i + 2] == L[(m + 1) % len] && inL(dec(s[i + 1]))) {
            res.push_back(dec(s[i + 1]));
            if (dfs(i + 3, (m + 1) % len)) return true;
            res.pop_back();
        }
        if (!inL(dec(c))) {
            res.push_back(dec(c));
            if (dfs(i + 1, m)) return true;
            res.pop_back();
        }
    }
    bad.insert({i, m});
    return false;
}
int main() {
    vector<string> lines;
    string line;
    while (getline(cin, line)) {
        if (!line.empty() && line.back() == '\r') line.pop_back();
        lines.push_back(line);
    }
    size_t idx = 0;
    auto next = [&]() {
        while (idx < lines.size() && lines[idx].empty()) idx++;
        return lines[idx++];
    };
    int t = stoi(next());
    for (int cs = 0; cs < t; cs++) {
        L = next();
        len = L.size();
        N = stoi(next());
        int q = stoi(next());
        if (cs > 0) cout << "\n";
        while (q--) {
            s = lines[idx++];
            bad.clear();
            res.clear();
            if (dfs(0, 0)) cout << res << "\n";
            else cout << "error in encryption\n";
        }
    }
}
