#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    while (n--) {
        int e, f, c;
        cin >> e >> f >> c;
        int total = e + f, drunk = 0;
        while (total >= c) {
            int k = total / c;
            drunk += k;
            total = total % c + k;
        }
        cout << drunk << "\n";
    }
}
