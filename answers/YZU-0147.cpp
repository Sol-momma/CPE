#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    while (cin >> n && n != -1) {
        long long m = 0, f = 1;
        for (int y = 0; y < n; y++) {
            long long nm = m + f;
            long long nf = 1 + m;
            m = nm;
            f = nf;
        }
        cout << m << " " << m + f << "\n";
    }
}
