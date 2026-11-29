// Day 51: Container With Most Water
// Reference solution (added automatically).

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<long long> h(n);
    for (auto& x : h) cin >> x;

    int i = 0, j = n - 1;
    long long best = 0;
    while (i < j) {
        best = max(best, min(h[i], h[j]) * (j - i));
        if (h[i] < h[j]) i++;
        else j--;
    }
    cout << best << endl;
    return 0;
}
