#include <bits/stdc++.h>
using namespace std;
int main() {
    int a, b, cs = 0;
    while (cin >> a >> b && !(a == -1 && b == -1)) {
        cs++;
        map<int, int> indeg;
        map<int, vector<int>> adj;
        while (!(a == 0 && b == 0)) {
            indeg[a];
            indeg[b]++;
            adj[a].push_back(b);
            cin >> a >> b;
        }
        bool ok = true;
        int root = -1;
        for (auto& kv : indeg) {
            if (kv.second == 0) {
                if (root != -1) ok = false;
                root = kv.first;
            } else if (kv.second > 1) ok = false;
        }
        if (!indeg.empty() && root == -1) ok = false;
        if (ok && root != -1) {
            set<int> seen;
            queue<int> q;
            q.push(root);
            seen.insert(root);
            while (!q.empty()) {
                int u = q.front();
                q.pop();
                for (int v : adj[u]) {
                    if (!seen.count(v)) { seen.insert(v); q.push(v); }
                }
            }
            if (seen.size() != indeg.size()) ok = false;
        }
        if (!ok) cout << "Case " << cs << " is not a tree.\n";
        else if (root == -1) cout << "Case " << cs << " is a tree.\n";
        else cout << "Case " << cs << " is a tree. Root is " << root << ".\n";
    }
}
