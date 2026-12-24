// Day 75: Combinations (n choose k)
// Reference solution (added automatically).

#include <iostream>
#include <vector>
using namespace std;

void choose(int start, int n, int k, vector<int>& cur) {
    if ((int)cur.size() == k) {
        for (int i = 0; i < k; i++) cout << cur[i] << (i + 1 < k ? " " : "\n");
        return;
    }
    for (int x = start; x <= n; x++) {
        cur.push_back(x);
        choose(x + 1, n, k, cur);
        cur.pop_back();
    }
}

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> cur;
    choose(1, n, k, cur);
    return 0;
}
