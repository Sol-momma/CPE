#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    for (int cs = 1; cs <= t; cs++) {
        int n;
        cin >> n;
        map<string, int> days;
        while (n--) {
            string s;
            int d;
            cin >> s >> d;
            days[s] = d;
        }
        int dd;
        string sub;
        cin >> dd >> sub;
        cout << "Case " << cs << ": ";
        if (!days.count(sub)) cout << "Do your own homework!\n";
        else if (days[sub] <= dd) cout << "Yesss\n";
        else if (days[sub] <= dd + 5) cout << "Late\n";
        else cout << "Do your own homework!\n";
    }
}
