#include <bits/stdc++.h>
using namespace std;
int main() {
    string line;
    bool first = true;
    while (getline(cin, line)) {
        size_t eq = line.find('=');
        if (eq == string::npos) continue;
        string lhs = line.substr(0, eq), var;
        for (char ch : line.substr(eq + 1)) if (isalpha(ch)) var += ch;
        vector<long long> num;
        vector<char> op;
        bool expectNum = true;
        for (size_t i = 0; i < lhs.size();) {
            char ch = lhs[i];
            if (isspace(ch)) { i++; continue; }
            if (expectNum) {
                int sign = 1;
                if (ch == '+' || ch == '-') {
                    if (ch == '-') sign = -1;
                    i++;
                    while (i < lhs.size() && isspace(lhs[i])) i++;
                }
                long long v = 0;
                while (i < lhs.size() && isdigit(lhs[i])) v = v * 10 + (lhs[i++] - '0');
                num.push_back(sign * v);
                expectNum = false;
            } else {
                op.push_back(ch);
                i++;
                expectNum = true;
            }
        }
        auto show = [&]() {
            for (size_t i = 0; i < num.size(); i++) {
                if (i) cout << " " << op[i - 1] << " ";
                cout << num[i];
            }
            cout << " = " << var << "\n";
        };
        if (!first) cout << "\n";
        first = false;
        show();
        for (int pass = 0; pass < 2; pass++) {
            size_t i = 0;
            while (i < op.size()) {
                char o = op[i];
                bool now = pass == 0 ? (o == '*' || o == '/') : (o == '+' || o == '-');
                if (!now) { i++; continue; }
                long long a = num[i], b = num[i + 1], r;
                if (o == '*') r = a * b;
                else if (o == '/') r = a / b;
                else if (o == '+') r = a + b;
                else r = a - b;
                num[i] = r;
                num.erase(num.begin() + i + 1);
                op.erase(op.begin() + i);
                show();
            }
        }
    }
}
