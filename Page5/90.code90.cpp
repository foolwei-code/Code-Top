#include <limits>
#include <vector>
using namespace std;
class Solution {
public:
  int minSubArrayLen(int target, vector<int> &nums) {
    int n = nums.size();
    int ans = std::numeric_limits<int>::max();
    int l = 0, r = 0;
    int value = 0;
    while (r < n) {
      value += nums[r++];
      while (value >= target) {
        ans = std::min(ans, r - l);
        value -= nums[l++];
      }
    }
    return ans == std::numeric_limits<int>::max() ? 0 : ans;
  }
};