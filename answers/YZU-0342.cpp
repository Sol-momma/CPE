#include <bits/stdc++.h>
using namespace std;
int main() {
    long long x;
    while (cin >> x && x != 0) {
        vector<long long> a = {x};
        while (cin >> x && x != 0) a.push_back(x);
        long long g = 0;
        for (size_t i = 1; i < a.size(); i++) g = __gcd(g, llabs(a[i] - a[i - 1]));
        cout << g << "\n";
    }
}
