#include <bits/stdc++.h>
using namespace std;
int main() {
    int k, e, cs = 0;
    while (cin >> k >> e) {
        vector<string> key(k);
        for (auto& s : key) cin >> s;
        string line;
        getline(cin, line);
        vector<string> ex(e);
        vector<int> score(e, 0);
        int mx = 0;
        for (int i = 0; i < e; i++) {
            getline(cin, ex[i]);
            vector<string> words;
            string cur;
            for (char c : ex[i]) {
                if (isalpha((unsigned char)c)) cur += tolower(c);
                else { if (!cur.empty()) words.push_back(cur); cur.clear(); }
            }
            if (!cur.empty()) words.push_back(cur);
            for (auto& w : words)
                for (auto& kw : key) if (w == kw) score[i]++;
            mx = max(mx, score[i]);
        }
        cout << "Excuse Set #" << ++cs << "\n";
        for (int i = 0; i < e; i++) if (score[i] == mx) cout << ex[i] << "\n";
        cout << "\n";
    }
}
