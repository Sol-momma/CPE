#include <bits/stdc++.h>
using namespace std;
int main() {
    string r;
    int n;
    while (cin >> r >> n) {
        int dec = 0;
        size_t p = r.find('.');
        if (p != string::npos) { dec = r.size() - p - 1; r.erase(p, 1); }
        vector<int> base;
        for (int i = r.size() - 1; i >= 0; i--) base.push_back(r[i] - '0');
        vector<int> res = {1};
        for (int k = 0; k < n; k++) {
            vector<int> t(res.size() + base.size(), 0);
            for (size_t i = 0; i < res.size(); i++)
                for (size_t j = 0; j < base.size(); j++) t[i + j] += res[i] * base[j];
            for (size_t i = 0; i + 1 < t.size(); i++) { t[i + 1] += t[i] / 10; t[i] %= 10; }
            res = t;
        }
        int D = dec * n;
        while ((int)res.size() <= D) res.push_back(0);
        string s;
        for (int i = res.size() - 1; i >= 0; i--) s += char('0' + res[i]);
        string ip = s.substr(0, s.size() - D), fp = s.substr(s.size() - D);
        size_t a = ip.find_first_not_of('0');
        ip = a == string::npos ? "" : ip.substr(a);
        while (!fp.empty() && fp.back() == '0') fp.pop_back();
        if (fp.empty()) cout << (ip.empty() ? "0" : ip) << "\n";
        else cout << ip << "." << fp << "\n";
    }
}
