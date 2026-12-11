#include <vector>
using namespace std;
class Solution {
public:
  int maxProfit(vector<int> &prices) {
    int n = prices.size();
    if (n == 1)
      return 0;
    int ans = 0, minvalue = prices[0];
    for (int i = 1; i < n; i++) {
      if (prices[i] > minvalue) {
        ans = max(ans, prices[i] - minvalue);
      }
      minvalue = min(minvalue, prices[i]);
    }
    return ans;
  }
};