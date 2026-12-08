#include <bits/stdc++.h>
using namespace std;
int main() {
    string a, b;
    while (cin >> a >> b) {
        vector<int> ca(26, 0), cb(26, 0);
        for (char c : a) ca[c - 'A']++;
        for (char c : b) cb[c - 'A']++;
        sort(ca.begin(), ca.end());
        sort(cb.begin(), cb.end());
        cout << (ca == cb ? "YES" : "NO") << "\n";
    }
}
