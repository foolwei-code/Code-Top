#include <vector>
using namespace std;
class Solution {
public:
  int maxAreaOfIsland(vector<vector<int>> &grid) {
    int ans = 0;
    int n = grid.size(), m = grid[0].size();
    for (int i = 0; i < n; i++) {
      for (int j = 0; j < m; j++) {
        if (grid[i][j] == 1) {
          ans = max(ans, f(grid, i, j));
        }
      }
    }
    return ans;
  }
  int f(vector<vector<int>> &grid, int i, int j) {
    if (i < 0 || j < 0 || i >= grid.size() || j >= grid[0].size() ||
        grid[i][j] != 1) {
      return 0;
    }
    grid[i][j] = 0;
    return 1 + f(grid, i + 1, j) + f(grid, i - 1, j) + f(grid, i, j + 1) +
           f(grid, i, j - 1);
  }
};