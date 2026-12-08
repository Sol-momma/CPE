#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, cs = 0;
    while (cin >> n && n != 0) {
        vector<int> h(n);
        int sum = 0;
        for (auto& x : h) { cin >> x; sum += x; }
        int avg = sum / n, moves = 0;
        for (int x : h) {
            if (x > avg) moves += x - avg;
        }
        cout << "Set #" << ++cs << "\n";
        cout << "The minimum number of moves is " << moves << ".\n\n";
    }
}
