#include <bits/stdc++.h>
using namespace std;
int main() {
    string line;
    while (getline(cin, line)) {
        int cnt = 0;
        bool in = false;
        for (char c : line) {
            bool a = isalpha((unsigned char)c);
            if (a && !in) cnt++;
            in = a;
        }
        cout << cnt << "\n";
    }
}
