#include <bits/stdc++.h>
using namespace std;
int main() {
    vector<string> haab = {"pop", "no", "zip", "zotz", "tzec", "xul", "yoxkin", "mol", "chen", "yax", "zac", "ceh", "mac", "kankin", "muan", "pax", "koyab", "cumhu", "uayet"};
    vector<string> tz = {"imix", "ik", "akbal", "kan", "chicchan", "cimi", "manik", "lamat", "muluk", "ok", "chuen", "eb", "ben", "ix", "mem", "cib", "caban", "eznab", "canac", "ahau"};
    int n;
    cin >> n;
    cout << n << "\n";
    while (n--) {
        string d, m;
        int y;
        cin >> d >> m >> y;
        int day = stoi(d);
        int mi = find(haab.begin(), haab.end(), m) - haab.begin();
        int total = y * 365 + mi * 20 + day;
        cout << total % 13 + 1 << " " << tz[total % 20] << " " << total / 260 << "\n";
    }
}
