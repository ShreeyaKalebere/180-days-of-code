// Day 64: Generate All Subsets
// Reference solution (added automatically).

#include <iostream>
#include <vector>
using namespace std;

void subsets(const vector<int>& a, int i, vector<int>& cur) {
    if (i == (int)a.size()) {
        if (cur.empty()) cout << "{}";
        for (size_t k = 0; k < cur.size(); k++) cout << cur[k] << (k + 1 < cur.size() ? " " : "");
        cout << "\n";
        return;
    }
    cur.push_back(a[i]);
    subsets(a, i + 1, cur);
    cur.pop_back();
    subsets(a, i + 1, cur);
}

int main() {
    int n;
    cin >> n;
    vector<int> a(n), cur;
    for (auto& x : a) cin >> x;
    subsets(a, 0, cur);
    return 0;
}
