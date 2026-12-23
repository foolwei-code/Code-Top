#include <vector>
using namespace std;
class Solution {
public:
  bool searchMatrix(vector<vector<int>> &matrix, int target) {
    int n = matrix.size(), m = matrix[0].size();
    bool ans = false;
    int row = 0, clo = m - 1;
    while (row < n && clo >= 0) {
      if (matrix[row][clo] == target) {
        ans = true;
        break;
      } else if (matrix[row][clo] > target) {
        clo--;
      } else {
        row++;
      }
    }
    return ans;
  }
};