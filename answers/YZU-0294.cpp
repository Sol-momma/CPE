#include <bits/stdc++.h>
using namespace std;
int main() {
    string line;
    while (getline(cin, line)) {
        int cnt[256] = {0};
        for (unsigned char c : line) if (isalpha(c)) cnt[c]++;
        int mx = 0;
        for (int c = 0; c < 256; c++) mx = max(mx, cnt[c]);
        string res;
        for (int c = 0; c < 256; c++) if (cnt[c] == mx && mx > 0) res += (char)c;
        cout << res << " " << mx << "\n";
    }
}
