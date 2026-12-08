#include <bits/stdc++.h>
using namespace std;
map<string, int> id;
int cnt = 0;
void gen(string cur, int len) {
    if ((int)cur.size() == len) {
        id[cur] = ++cnt;
        return;
    }
    char start = cur.empty() ? 'a' : cur.back() + 1;
    for (char c = start; c <= 'z'; c++) gen(cur + c, len);
}
int main() {
    for (int len = 1; len <= 5; len++) gen("", len);
    string s;
    while (cin >> s) {
        cout << (id.count(s) ? id[s] : 0) << "\n";
    }
}
