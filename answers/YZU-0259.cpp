#include <bits/stdc++.h>
using namespace std;
int main() {
    string line;
    getline(cin, line);
    int t = stoi(line);
    for (int cs = 0; cs < t; cs++) {
        while (getline(cin, line) && line.find_first_not_of(" \r\t") == string::npos) {}
        int n = stoi(line);
        vector<string> name(n);
        for (auto& s : name) {
            getline(cin, s);
            if (!s.empty() && s.back() == '\r') s.pop_back();
        }
        vector<vector<int>> ballots;
        while (getline(cin, line) && line.find_first_not_of(" \r\t") != string::npos) {
            stringstream ss(line);
            vector<int> b;
            int x;
            while (ss >> x) b.push_back(x - 1);
            ballots.push_back(b);
        }
        if (cs) cout << "\n";
        vector<bool> alive(n, true);
        while (true) {
            vector<int> cnt(n, 0);
            for (auto& b : ballots)
                for (int c : b) if (alive[c]) { cnt[c]++; break; }
            int total = ballots.size();
            int win = -1, mn = INT_MAX, mx = -1;
            for (int i = 0; i < n; i++) {
                if (!alive[i]) continue;
                if (cnt[i] * 2 > total) win = i;
                mn = min(mn, cnt[i]);
                mx = max(mx, cnt[i]);
            }
            if (win >= 0) { cout << name[win] << "\n"; break; }
            if (mn == mx) {
                for (int i = 0; i < n; i++) if (alive[i]) cout << name[i] << "\n";
                break;
            }
            for (int i = 0; i < n; i++) if (alive[i] && cnt[i] == mn) alive[i] = false;
        }
    }
}
