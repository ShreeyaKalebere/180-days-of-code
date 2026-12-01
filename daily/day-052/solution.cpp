// Day 52: 3Sum (Triplets with Zero Sum)
// Reference solution (added automatically).

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (auto& x : a) cin >> x;
    sort(a.begin(), a.end());

    for (int i = 0; i < n - 2; i++) {
        if (i > 0 && a[i] == a[i - 1]) continue;
        int l = i + 1, r = n - 1;
        while (l < r) {
            int s = a[i] + a[l] + a[r];
            if (s == 0) {
                cout << a[i] << " " << a[l] << " " << a[r] << "\n";
                while (l < r && a[l] == a[l + 1]) l++;
                while (l < r && a[r] == a[r - 1]) r--;
                l++;
                r--;
            } else if (s < 0) {
                l++;
            } else {
                r--;
            }
        }
    }
    return 0;
}
