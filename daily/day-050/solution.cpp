// Day 50: Merge Two Sorted Arrays
// Reference solution (added automatically).

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<int> a(n), b(m);
    for (auto& x : a) cin >> x;
    for (auto& x : b) cin >> x;

    vector<int> out;
    int i = 0, j = 0;
    while (i < n && j < m) out.push_back(a[i] <= b[j] ? a[i++] : b[j++]);
    while (i < n) out.push_back(a[i++]);
    while (j < m) out.push_back(b[j++]);

    for (size_t k = 0; k < out.size(); k++) cout << out[k] << (k + 1 < out.size() ? " " : "\n");
    return 0;
}
