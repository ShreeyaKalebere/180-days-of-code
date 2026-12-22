// Day 73: Rat in a Maze
// Reference solution (added automatically).

#include <iostream>
#include <vector>
#include <string>
using namespace std;

int n;
vector<vector<int>> g;
vector<vector<bool>> seen;
vector<string> paths;
const int DR[4] = {1, 0, 0, -1};
const int DC[4] = {0, -1, 1, 0};
const char DIR[4] = {'D', 'L', 'R', 'U'};

void walk(int r, int c, string& path) {
    if (r == n - 1 && c == n - 1) {
        paths.push_back(path);
        return;
    }
    for (int k = 0; k < 4; k++) {
        int nr = r + DR[k], nc = c + DC[k];
        if (nr < 0 || nc < 0 || nr >= n || nc >= n) continue;
        if (g[nr][nc] == 0 || seen[nr][nc]) continue;
        seen[nr][nc] = true;
        path.push_back(DIR[k]);
        walk(nr, nc, path);
        path.pop_back();
        seen[nr][nc] = false;
    }
}

int main() {
    cin >> n;
    g.assign(n, vector<int>(n));
    seen.assign(n, vector<bool>(n, false));
    for (auto& row : g) for (auto& x : row) cin >> x;

    if (g[0][0] == 1) {
        string path;
        seen[0][0] = true;
        walk(0, 0, path);
    }
    if (paths.empty()) cout << -1 << "\n";
    for (const auto& p : paths) cout << p << "\n";
    return 0;
}
