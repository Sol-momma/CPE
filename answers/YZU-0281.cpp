#include <bits/stdc++.h>
using namespace std;
int main() {
    string tok;
    map<string, int> node;
    bool bad = false;
    while (cin >> tok) {
        if (tok == "()") {
            if (!bad)
                for (auto& x : node)
                    for (size_t k = 0; k < x.first.size(); k++)
                        if (!node.count(x.first.substr(0, k))) bad = true;
            if (bad) cout << "not complete\n";
            else {
                vector<pair<pair<int, string>, int>> v;
                for (auto& x : node) v.push_back({{(int)x.first.size(), x.first}, x.second});
                sort(v.begin(), v.end());
                for (size_t i = 0; i < v.size(); i++) cout << (i ? " " : "") << v[i].second;
                cout << "\n";
            }
            node.clear();
            bad = false;
            continue;
        }
        size_t c = tok.find(',');
        int val = stoi(tok.substr(1, c - 1));
        string path = tok.substr(c + 1, tok.size() - c - 2);
        if (node.count(path)) bad = true;
        node[path] = val;
    }
}
