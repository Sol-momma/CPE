#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    string prog;
    getline(cin, prog);
    for (int k = 1; k <= t; k++) {
        getline(cin, prog);
        unsigned char mem[100] = {};
        int p = 0;
        for (char c : prog) {
            if (c == '>') p = (p + 1) % 100;
            else if (c == '<') p = (p + 99) % 100;
            else if (c == '+') mem[p]++;
            else if (c == '-') mem[p]--;
        }
        printf("Case %d:", k);
        for (int i = 0; i < 100; i++) printf(" %02X", mem[i]);
        printf("\n");
    }
}
