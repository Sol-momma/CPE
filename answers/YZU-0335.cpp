#include <bits/stdc++.h>
using namespace std;
int main() {
    string line;
    int cs = 0;
    while (getline(cin, line)) {
        if (line.find_first_not_of(" \r\t") == string::npos) continue;
        int n = stoi(line);
        if (n == 0) break;
        string all;
        for (int i = 0; i < n; i++) {
            getline(cin, line);
            if (!line.empty() && line.back() == '\r') line.pop_back();
            all += line;
        }
        vector<string> scr(10, string(10, ' '));
        int r = 0, c = 0;
        bool ins = false;
        auto put = [&](char ch) {
            if (ins) {
                for (int k = 9; k > c; k--) scr[r][k] = scr[r][k - 1];
            }
            scr[r][c] = ch;
            if (c < 9) c++;
        };
        for (size_t i = 0; i < all.size(); i++) {
            char ch = all[i];
            if (ch != '^') { put(ch); continue; }
            if (i + 1 >= all.size()) break;
            char k = all[++i];
            if (isdigit(k)) {
                if (i + 1 < all.size() && isdigit(all[i + 1])) { r = k - '0'; c = all[++i] - '0'; }
                continue;
            }
            switch (k) {
                case 'b': c = 0; break;
                case 'c': for (auto& s : scr) s = string(10, ' '); break;
                case 'd': if (r < 9) r++; break;
                case 'u': if (r > 0) r--; break;
                case 'l': if (c > 0) c--; break;
                case 'r': if (c < 9) c++; break;
                case 'e': for (int x = c; x < 10; x++) scr[r][x] = ' '; break;
                case 'h': r = 0; c = 0; break;
                case 'i': ins = true; break;
                case 'o': ins = false; break;
                case '^': put('^'); break;
                default: break;
            }
        }
        printf("Case %d\n+----------+\n", ++cs);
        for (auto& s : scr) printf("|%s|\n", s.c_str());
        printf("+----------+\n");
    }
}
