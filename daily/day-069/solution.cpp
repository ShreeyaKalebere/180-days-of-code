// Day 69: Combination Sum
// Reference solution (added automatically).

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void solve(const vector<int>& c, int start, int remaining, vector<int>& cur) {
    if (remaining == 0) {
        for (size_t k = 0; k < cur.size(); k++) cout << cur[k] << (k + 1 < cur.size() ? " " : "\n");
        return;
    }
    for (int i = start; i < (int)c.size() && c[i] <= remaining; i++) {
        cur.push_back(c[i]);
        solve(c, i, remaining - c[i], cur);
        cur.pop_back();
    }
}

int main() {
    int n, target;
    cin >> n >> target;
    vector<int> c(n), cur;
    for (auto& x : c) cin >> x;
    sort(c.begin(), c.end());
    solve(c, 0, target, cur);
    return 0;
}
