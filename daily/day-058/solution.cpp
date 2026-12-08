// Day 58: Sum of an Array Using Recursion
// Reference solution (added automatically).

#include <iostream>
#include <vector>
using namespace std;

long long sumFrom(const vector<int>& a, int i) {
    if (i == (int)a.size()) return 0;
    return a[i] + sumFrom(a, i + 1);
}

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (auto& x : a) cin >> x;
    cout << sumFrom(a, 0) << endl;
    return 0;
}
