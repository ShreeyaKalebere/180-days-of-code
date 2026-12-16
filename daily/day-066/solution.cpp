// Day 66: Count Subsets with Sum K
// Reference solution (added automatically).

#include <iostream>
#include <vector>
using namespace std;

int countSubsets(const vector<int>& a, int i, int remaining) {
    if (i == (int)a.size()) return remaining == 0 ? 1 : 0;
    return countSubsets(a, i + 1, remaining - a[i]) + countSubsets(a, i + 1, remaining);
}

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (auto& x : a) cin >> x;
    cout << countSubsets(a, 0, k) << endl;
    return 0;
}
