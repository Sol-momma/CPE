#include <bits/stdc++.h>
using namespace std;
int main() {
    string a, b;
    while (cin >> a >> b) {
        vector<int> r(a.size() + b.size(), 0);
        for (int i = 0; i < (int)a.size(); i++) {
            for (int j = 0; j < (int)b.size(); j++) {
                r[i + j] += (a[a.size() - 1 - i] - '0') * (b[b.size() - 1 - j] - '0');
            }
        }
        for (size_t i = 0; i + 1 < r.size(); i++) {
            r[i + 1] += r[i] / 10;
            r[i] %= 10;
        }
        while (r.size() > 1 && r.back() == 0) r.pop_back();
        string s;
        for (int i = r.size() - 1; i >= 0; i--) s += '0' + r[i];
        cout << s << "\n";
    }
}
