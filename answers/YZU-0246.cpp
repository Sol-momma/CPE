#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        long long s[4];
        for (auto& x : s) cin >> x;
        sort(s, s + 4);
        if (s[0] == s[3]) cout << "square\n";
        else if (s[0] == s[1] && s[2] == s[3]) cout << "rectangle\n";
        else if (s[3] < s[0] + s[1] + s[2]) cout << "quadrangle\n";
        else cout << "banana\n";
    }
}
