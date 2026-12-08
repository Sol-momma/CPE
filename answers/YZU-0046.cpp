#include <bits/stdc++.h>
using namespace std;
bool g[32][32];
size_t pos;
void paint(const string& s, int r, int c, int size) {
    char ch = s[pos++];
    if (ch == 'p') {
        int h = size / 2;
        paint(s, r, c + h, h);
        paint(s, r, c, h);
        paint(s, r + h, c, h);
        paint(s, r + h, c + h, h);
    } else if (ch == 'f') {
        for (int i = r; i < r + size; i++)
            for (int j = c; j < c + size; j++) g[i][j] = true;
    }
}
int main() {
    int t;
    cin >> t;
    while (t--) {
        string a, b;
        cin >> a >> b;
        memset(g, 0, sizeof(g));
        pos = 0;
        paint(a, 0, 0, 32);
        pos = 0;
        paint(b, 0, 0, 32);
        int cnt = 0;
        for (int i = 0; i < 32; i++)
            for (int j = 0; j < 32; j++) cnt += g[i][j];
        cout << "There are " << cnt << " black pixels.\n";
    }
}
