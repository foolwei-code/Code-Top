#include <vector>
using namespace std;
class Solution {
public:
  int numIslands(vector<vector<char>> &grid) {
    int ans = 0;
    int n = grid.size();
    int m = grid[0].size();
    for (int i = 0; i < n; i++) {
      for (int j = 0; j < m; j++) {
        if (grid[i][j] == '1') {
          ans++;
          f(grid, i, j);
        }
      }
    }
    return ans;
  }
  void f(vector<vector<char>> &grid, int i, int j) {
    if (i < 0 || i >= grid.size() || j < 0 || j >= grid[0].size() ||
        grid[i][j] == '0')
      return;
    grid[i][j] = '0';
    f(grid, i + 1, j);
    f(grid, i - 1, j);
    f(grid, i, j + 1);
    f(grid, i, j - 1);
  }
};