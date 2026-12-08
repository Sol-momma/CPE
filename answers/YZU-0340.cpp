#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    for (int cs = 0; cs < t; cs++) {
        int n;
        cin >> n;
        vector<string> dict(n), key(n);
        for (int i = 0; i < n; i++) {
            cin >> dict[i];
            key[i] = dict[i];
            sort(key[i].begin(), key[i].end());
        }
        if (cs > 0) cout << "\n";
        string w;
        while (cin >> w && w != "END") {
            string k = w;
            sort(k.begin(), k.end());
            int cnt = 0;
            vector<string> found;
            for (int i = 0; i < n; i++) if (key[i] == k) found.push_back(dict[i]);
            cout << "Anagrams for: " << w << "\n";
            if (found.empty()) cout << "No anagrams for: " << w << "\n";
            for (auto& f : found) printf("%3d) %s\n", ++cnt, f.c_str());
        }
    }
}
