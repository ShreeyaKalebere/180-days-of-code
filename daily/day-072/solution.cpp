// Day 72: N-Queens (Count Solutions)
// Reference solution (added automatically).

#include <iostream>
#include <vector>
using namespace std;

int n, solutions = 0;
vector<bool> colUsed, diag1, diag2;

void place(int row) {
    if (row == n) {
        solutions++;
        return;
    }
    for (int c = 0; c < n; c++) {
        if (colUsed[c] || diag1[row + c] || diag2[row - c + n - 1]) continue;
        colUsed[c] = diag1[row + c] = diag2[row - c + n - 1] = true;
        place(row + 1);
        colUsed[c] = diag1[row + c] = diag2[row - c + n - 1] = false;
    }
}

int main() {
    cin >> n;
    colUsed.assign(n, false);
    diag1.assign(2 * n, false);
    diag2.assign(2 * n, false);
    place(0);
    cout << solutions << endl;
    return 0;
}
