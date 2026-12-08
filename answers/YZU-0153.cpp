#include <bits/stdc++.h>
using namespace std;
int main() {
    long long s;
    while (cin >> s && s != 0) {
        long long n = 1;
        while (n * (n + 1) / 2 - s < 1) n++;
        cout << n * (n + 1) / 2 - s << " " << n << "\n";
    }
}
