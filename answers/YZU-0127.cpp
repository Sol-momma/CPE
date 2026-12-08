#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<string> st;
    while (n--) {
        string cmd;
        cin >> cmd;
        if (cmd == "Sleep") {
            string x;
            cin >> x;
            st.push_back(x);
        } else if (cmd == "Kick") {
            if (!st.empty()) st.pop_back();
        } else {
            if (st.empty()) cout << "Not in a dream\n";
            else cout << st.back() << "\n";
        }
    }
}
