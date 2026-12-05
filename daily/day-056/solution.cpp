// Day 56: Print 1 to N Using Recursion
// Reference solution (added automatically).

#include <iostream>
using namespace std;

void printUpTo(int i, int n) {
    if (i > n) return;
    cout << i << (i < n ? " " : "\n");
    printUpTo(i + 1, n);
}

int main() {
    int n;
    cin >> n;
    printUpTo(1, n);
    return 0;
}
