#include <bits/stdc++.h>
using namespace std;
int main() {
    int l, n;
    cin >> l >> n;
    map<string, string> irr;
    while (l--) {
        string a, b;
        cin >> a >> b;
        irr[a] = b;
    }
    while (n--) {
        string w;
        cin >> w;
        int len = w.size();
        auto ends = [&](const string& s) { return len >= (int)s.size() && w.compare(len - s.size(), s.size(), s) == 0; };
        if (irr.count(w)) cout << irr[w];
        else if (len >= 2 && w[len - 1] == 'y' && string("aeiou").find(w[len - 2]) == string::npos) cout << w.substr(0, len - 1) << "ies";
        else if (ends("o") || ends("s") || ends("ch") || ends("sh") || ends("x")) cout << w << "es";
        else cout << w << "s";
        cout << "\n";
    }
}
