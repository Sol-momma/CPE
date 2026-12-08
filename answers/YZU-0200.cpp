#include <bits/stdc++.h>
using namespace std;
int main() {
    long long n;
    while (cin >> n && n != 0) {
        cout << "Original number was " << n << "\n";
        set<long long> seen;
        seen.insert(n);
        long long cur = n;
        while (true) {
            string s = to_string(cur);
            string d = s, u = s;
            sort(d.begin(), d.end(), greater<char>());
            sort(u.begin(), u.end());
            long long a = stoll(d), b = stoll(u), c = a - b;
            cout << a << " - " << b << " = " << c << "\n";
            if (seen.count(c)) break;
            seen.insert(c);
            cur = c;
        }
        cout << "Chain length " << seen.size() << "\n\n";
    }
}
