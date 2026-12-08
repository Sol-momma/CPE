#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    while (cin >> n && n != 0) {
        int v = (n <= 100) ? 91 : n - 10;
        cout << "f91(" << n << ") = " << v << "\n";
    }
}
