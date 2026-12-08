#include <bits/stdc++.h>
using namespace std;
int main() {
    int R, C, cs = 0;
    while (cin >> R >> C && !(R == 0 && C == 0)) {
        int nop;
        cin >> nop;
        vector<pair<string, vector<int>>> ops(nop);
        for (auto& op : ops) {
            cin >> op.first;
            if (op.first == "EX") {
                op.second.resize(4);
                for (auto& x : op.second) cin >> x;
            } else {
                int a;
                cin >> a;
                op.second.resize(a);
                for (auto& x : op.second) cin >> x;
            }
        }
        int q;
        cin >> q;
        if (cs > 0) cout << "\n";
        cout << "Spreadsheet #" << ++cs << "\n";
        while (q--) {
            int r0, c0;
            cin >> r0 >> c0;
            int r = r0, c = c0;
            bool gone = false;
            for (auto& op : ops) {
                const string& t = op.first;
                const vector<int>& v = op.second;
                if (t == "EX") {
                    if (r == v[0] && c == v[1]) { r = v[2]; c = v[3]; }
                    else if (r == v[2] && c == v[3]) { r = v[0]; c = v[1]; }
                } else if (t == "DR" || t == "DC") {
                    int& x = (t == "DR") ? r : c;
                    int shift = 0;
                    for (int y : v) {
                        if (y == x) gone = true;
                        if (y < x) shift++;
                    }
                    x -= shift;
                } else {
                    int& x = (t == "IR") ? r : c;
                    int shift = 0;
                    for (int y : v) if (y <= x) shift++;
                    x += shift;
                }
                if (gone) break;
            }
            if (gone) cout << "Cell data in (" << r0 << "," << c0 << ") GONE\n";
            else cout << "Cell data in (" << r0 << "," << c0 << ") moved to (" << r << "," << c << ")\n";
        }
    }
}
