#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    string line;
    getline(cin, line);
    n = stoi(line);
    map<string, string> m;
    while (n--) {
        string a, b;
        getline(cin, a);
        getline(cin, b);
        m[a] = b;
    }
    getline(cin, line);
    int q = stoi(line);
    while (q--) {
        string a;
        getline(cin, a);
        cout << m[a] << "\n";
    }
}
