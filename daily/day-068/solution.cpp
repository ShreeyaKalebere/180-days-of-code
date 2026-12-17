// Day 68: Unique Permutations of a String
// Reference solution (added automatically).

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

void build(const string& s, vector<bool>& used, string& cur) {
    if (cur.size() == s.size()) {
        cout << cur << "\n";
        return;
    }
    for (size_t i = 0; i < s.size(); i++) {
        if (used[i]) continue;
        if (i > 0 && s[i] == s[i - 1] && !used[i - 1]) continue;
        used[i] = true;
        cur.push_back(s[i]);
        build(s, used, cur);
        cur.pop_back();
        used[i] = false;
    }
}

int main() {
    string s, cur;
    cin >> s;
    sort(s.begin(), s.end());
    vector<bool> used(s.size(), false);
    build(s, used, cur);
    return 0;
}
