// Day 70: Generate Balanced Parentheses
// Reference solution (added automatically).

#include <iostream>
#include <string>
using namespace std;

void gen(int open, int close, int n, string& cur) {
    if ((int)cur.size() == 2 * n) {
        cout << cur << "\n";
        return;
    }
    if (open < n) {
        cur.push_back('(');
        gen(open + 1, close, n, cur);
        cur.pop_back();
    }
    if (close < open) {
        cur.push_back(')');
        gen(open, close + 1, n, cur);
        cur.pop_back();
    }
}

int main() {
    int n;
    cin >> n;
    string cur;
    gen(0, 0, n, cur);
    return 0;
}
