#include <bits/stdc++.h>
using namespace std;
struct Map {
    string name;
    map<string, vector<string>> adj;
    vector<pair<string, string>> edges;
};
bool readMap(Map& m) {
    string line;
    while (getline(cin, line)) {
        if (!line.empty() && line.back() == '\r') line.pop_back();
        if (line.find_first_not_of(" \t") == string::npos) continue;
        break;
    }
    if (!cin || line == "END") return false;
    m.name = line;
    while (getline(cin, line)) {
        if (!line.empty() && line.back() == '\r') line.pop_back();
        if (line == "* * *") break;
        stringstream ss(line);
        string a, b;
        if (!(ss >> a >> b)) continue;
        m.adj[a].push_back(b);
        m.adj[b].push_back(a);
        m.edges.push_back({a, b});
    }
    return true;
}
int main() {
    while (true) {
        Map a, b;
        if (!readMap(a) || !readMap(b)) break;
        bool ok = true;
        for (auto& x : a.adj) if (!b.adj.count(x.first)) ok = false;
        for (size_t i = 0; i < a.edges.size() && ok; i++) {
            string u = a.edges[i].first, v = a.edges[i].second;
            set<string> seen = {u};
            queue<string> q;
            q.push(u);
            bool found = false;
            while (!q.empty() && !found) {
                string x = q.front();
                q.pop();
                for (auto& y : b.adj[x]) {
                    if (y == v) { found = true; break; }
                    if (seen.count(y) || a.adj.count(y)) continue;
                    seen.insert(y);
                    q.push(y);
                }
            }
            if (!found) ok = false;
        }
        if (ok) cout << "YES: " << b.name << " is a more detailed version of " << a.name << "\n";
        else cout << "NO: " << b.name << " is not a more detailed version of " << a.name << "\n";
    }
}
