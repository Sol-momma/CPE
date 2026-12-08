#include <bits/stdc++.h>
using namespace std;
int main() {
    vector<string> lines;
    string line;
    while (getline(cin, line)) {
        if (!line.empty()) lines.push_back(line);
    }
    int t = atoi(lines[0].c_str());
    size_t idx = 1;
    for (int cs = 0; cs < t; cs++) {
        vector<int> p;
        stringstream a(lines[idx++]);
        int x;
        while (a >> x) p.push_back(x);
        vector<string> v;
        stringstream b(lines[idx++]);
        string w;
        while (b >> w) v.push_back(w);
        vector<string> res(p.size());
        for (size_t i = 0; i < p.size(); i++) res[p[i] - 1] = v[i];
        if (cs > 0) cout << "\n";
        for (auto& s : res) cout << s << "\n";
    }
}
