#include <bits/stdc++.h>
using namespace std;
int main() {
    vector<string> lines;
    string line;
    while (getline(cin, line)) lines.push_back(line);
    int t = atoi(lines[0].c_str());
    size_t idx = 1;
    for (int cs = 1; cs <= t; cs++) {
        while (idx < lines.size() && lines[idx].empty()) idx++;
        if (cs > 1) cout << "\n";
        cout << "Case #" << cs << ":\n";
        while (idx < lines.size() && !lines[idx].empty()) {
            stringstream ss(lines[idx]);
            string w, res;
            size_t pos = 0;
            while (ss >> w) {
                if (w.size() > pos) { res += w[pos]; pos++; }
            }
            cout << res << "\n";
            idx++;
        }
    }
}
