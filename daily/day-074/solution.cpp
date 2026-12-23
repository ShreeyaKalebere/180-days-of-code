// Day 74: Word Search in a Grid
// Reference solution (added automatically).

#include <iostream>
#include <vector>
#include <string>
using namespace std;

int R, C;
vector<string> grid;
string word;

bool dfs(int r, int c, int i) {
    if (i == (int)word.size()) return true;
    if (r < 0 || c < 0 || r >= R || c >= C || grid[r][c] != word[i]) return false;
    char saved = grid[r][c];
    grid[r][c] = '#';
    bool found = dfs(r + 1, c, i + 1) || dfs(r - 1, c, i + 1) ||
                 dfs(r, c + 1, i + 1) || dfs(r, c - 1, i + 1);
    grid[r][c] = saved;
    return found;
}

int main() {
    cin >> R >> C;
    grid.resize(R);
    for (auto& row : grid) cin >> row;
    cin >> word;
    for (int r = 0; r < R; r++)
        for (int c = 0; c < C; c++)
            if (dfs(r, c, 0)) {
                cout << "true" << endl;
                return 0;
            }
    cout << "false" << endl;
    return 0;
}
