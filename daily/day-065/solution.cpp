// Day 65: All Subsequences of a String
// Reference solution (added automatically).

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

void gen(const string& s, int i, string& cur, vector<string>& out) {
    if (i == (int)s.size()) {
        if (!cur.empty()) out.push_back(cur);
        return;
    }
    cur.push_back(s[i]);
    gen(s, i + 1, cur, out);
    cur.pop_back();
    gen(s, i + 1, cur, out);
}

int main() {
    string s, cur;
    cin >> s;
    vector<string> out;
    gen(s, 0, cur, out);
    sort(out.begin(), out.end());
    for (const auto& t : out) cout << t << "\n";
    return 0;
}
