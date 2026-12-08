#include <bits/stdc++.h>
using namespace std;
map<set<int>, int> idOf;
vector<set<int>> sets;
int getId(const set<int>& s) {
    auto it = idOf.find(s);
    if (it != idOf.end()) return it->second;
    sets.push_back(s);
    return idOf[s] = sets.size() - 1;
}
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        stack<int> st;
        while (n--) {
            string op;
            cin >> op;
            if (op == "PUSH") st.push(getId(set<int>()));
            else if (op == "DUP") st.push(st.top());
            else {
                set<int> a = sets[st.top()];
                st.pop();
                set<int> b = sets[st.top()];
                st.pop();
                set<int> r;
                if (op == "UNION") set_union(a.begin(), a.end(), b.begin(), b.end(), inserter(r, r.begin()));
                else if (op == "INTERSECT") set_intersection(a.begin(), a.end(), b.begin(), b.end(), inserter(r, r.begin()));
                else { r = b; r.insert(getId(a)); }
                st.push(getId(r));
            }
            cout << sets[st.top()].size() << "\n";
        }
        cout << "***\n";
    }
}
