// Day 59: Check if an Array Is Sorted (Recursion)
// Reference solution (added automatically).

#include <iostream>
#include <vector>
using namespace std;

bool isSorted(const vector<int>& a, int i) {
    if (i + 1 >= (int)a.size()) return true;
    if (a[i] > a[i + 1]) return false;
    return isSorted(a, i + 1);
}

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (auto& x : a) cin >> x;
    cout << (isSorted(a, 0) ? "true" : "false") << endl;
    return 0;
}
