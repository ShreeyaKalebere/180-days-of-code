// Day 67: Permutations of an Array
// Reference solution (added automatically).

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void permute(vector<int>& a, int i, vector<vector<int>>& out) {
    if (i == (int)a.size()) {
        out.push_back(a);
        return;
    }
    for (int j = i; j < (int)a.size(); j++) {
        swap(a[i], a[j]);
        permute(a, i + 1, out);
        swap(a[i], a[j]);
    }
}

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (auto& x : a) cin >> x;
    vector<vector<int>> out;
    permute(a, 0, out);
    sort(out.begin(), out.end());
    for (const auto& p : out)
        for (int k = 0; k < n; k++) cout << p[k] << (k + 1 < n ? " " : "\n");
    return 0;
}
