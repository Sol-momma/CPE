#include <bits/stdc++.h>
using namespace std;
int main() {
    int a, b;
    while (cin >> a >> b && !(a == 0 && b == 0)) {
        set<int> sa, sb;
        for (int i = 0; i < a; i++) { int x; cin >> x; sa.insert(x); }
        for (int i = 0; i < b; i++) { int x; cin >> x; sb.insert(x); }
        int onlyA = 0, onlyB = 0;
        for (int x : sa) if (!sb.count(x)) onlyA++;
        for (int x : sb) if (!sa.count(x)) onlyB++;
        cout << min(onlyA, onlyB) << "\n";
    }
}
