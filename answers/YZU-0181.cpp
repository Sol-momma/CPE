#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, run = 0;
    string line;
    while (getline(cin, line)) {
        n = atoi(line.c_str());
        if (n == 0) break;
        run++;
        string a, b;
        int chars = 0;
        for (int i = 0; i < n; i++) {
            getline(cin, line);
            a += line + "\n";
            chars += line.size();
        }
        getline(cin, line);
        int m = atoi(line.c_str());
        for (int i = 0; i < m; i++) {
            getline(cin, line);
            b += line + "\n";
        }
        auto strip = [](const string& s) {
            string r;
            for (char c : s)
                if (c != ' ' && c != '\n') r += c;
            return r;
        };
        const char* v = (a == b) ? "Accepted" : (strip(a) == strip(b) ? "Presentation Error" : "Wrong Answer");
        cout << "Run #" << run << ": " << v << " " << chars << "\n";
    }
}
