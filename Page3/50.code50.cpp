#include <vector>
using namespace std;
class Solution {
public:
  int coinChange(vector<int> &coins, int amount) {
    int n = coins.size();
    int m = amount;
    std::vector<std::vector<int>> dp(n + 1, std::vector<int>(m + 1, -2));
    return f(n, m, coins, dp);
  }
  int f(int n, int m, vector<int> &coins, vector<vector<int>> &dp) {
    if (n == 0) {
      if (m > 0)
        return -1;
      else if (m == 0)
        return 0;
      else
        return -1;
    }
    if (m < 0)
      return -1;
    if (m == 0)
      return 0;
    if (dp[n][m] != -2)
      return dp[n][m];
    int res1 = f(n - 1, m, coins, dp);
    int res2 = f(n, m - coins[n - 1], coins, dp);
    if (res1 == -1 && res2 == -1)
      return dp[n][m] = -1;
    else if (res1 == -1)
      return dp[n][m] = res2 + 1;
    else if (res2 == -1)
      return dp[n][m] = res1;
    else
      return dp[n][m] = std::min(res1, res2 + 1);
  }
};