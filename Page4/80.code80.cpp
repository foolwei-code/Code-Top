#include <vector>
using namespace std;
class Solution {
public:
  void rotate(vector<vector<int>> &matrix) {
    int n = matrix.size(), m = matrix[0].size();
    for (int i = 0; i < n; i++) {
      for (int j = 0; j <= i; j++) {
        std::swap(matrix[i][j], matrix[j][i]);
      }
    }
    for (int i = 0; i < n; i++) {
      int l = 0, r = m - 1;
      while (l <= r) {
        std::swap(matrix[i][l++], matrix[i][r--]);
      }
    }
  }
};