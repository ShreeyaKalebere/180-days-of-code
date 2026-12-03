// Day 54: Kth Smallest Element (Quickselect)
// Reference solution (added automatically).

#include <iostream>
#include <vector>
using namespace std;

int partitionArr(vector<int>& a, int lo, int hi) {
    int pivot = a[hi], i = lo;
    for (int j = lo; j < hi; j++) {
        if (a[j] < pivot) swap(a[i++], a[j]);
    }
    swap(a[i], a[hi]);
    return i;
}

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (auto& x : a) cin >> x;

    int lo = 0, hi = n - 1, target = k - 1;
    while (lo <= hi) {
        int p = partitionArr(a, lo, hi);
        if (p == target) break;
        if (p < target) lo = p + 1;
        else hi = p - 1;
    }
    cout << a[target] << endl;
    return 0;
}
