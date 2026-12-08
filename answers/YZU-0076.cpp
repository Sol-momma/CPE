#include <bits/stdc++.h>
using namespace std;
int main() {
    map<string, string> m = {{"HELLO", "ENGLISH"}, {"HOLA", "SPANISH"}, {"HALLO", "GERMAN"},
                             {"BONJOUR", "FRENCH"}, {"CIAO", "ITALIAN"}, {"ZDRAVSTVUJTE", "RUSSIAN"}};
    string s;
    int k = 0;
    while (cin >> s && s != "#") {
        k++;
        cout << "Case " << k << ": " << (m.count(s) ? m[s] : "UNKNOWN") << "\n";
    }
}
