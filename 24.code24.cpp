#include <vector>
using namespace std;
class Solution {
public:
  vector<int> spiralOrder(vector<vector<int>> &matrix) {
    std::vector<int> ans;
    std::vector<int> towards{0, 1, 0, -1, 0};
    std::vector<std::vector<bool>> visited(
        matrix.size(), std::vector<bool>(matrix[0].size(), false));
    int x = 0, y = 0, dir = 0;
    int size = 0;
    ans.emplace_back(matrix[x][y]);
    size++;
    visited[x][y] = true;
    while (size < matrix.size() * matrix[0].size()) {
      int nx = x + towards[dir], ny = y + towards[dir + 1];
      if (nx < 0 || nx >= matrix.size() || ny < 0 || ny >= matrix[0].size() ||
          visited[nx][ny]) {
        dir = (dir + 1) % 4;
        continue;
      }
      visited[nx][ny] = true;
      x = nx, y = ny;
      ans.emplace_back(matrix[x][y]);
      size++;
    }
    return ans;
  }
};