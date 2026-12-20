// Day 71: Letter Combinations of a Phone Number
// Reference solution (added automatically).

#include <iostream>
#include <string>
using namespace std;

const string KEYS[10] = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};

void gen(const string& digits, int i, string& cur) {
    if (i == (int)digits.size()) {
        cout << cur << "\n";
        return;
    }
    for (char c : KEYS[digits[i] - '0']) {
        cur.push_back(c);
        gen(digits, i + 1, cur);
        cur.pop_back();
    }
}

int main() {
    string digits, cur;
    cin >> digits;
    gen(digits, 0, cur);
    return 0;
}
