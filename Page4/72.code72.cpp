#include <algorithm>
#include <vector>
using namespace std;
class Solution {
public:
  int maxProduct(vector<int> &nums) {
    if (nums.empty())
      return 0;

    // 维护以 i 结尾的子数组的乘积最大值和最小值
    int max_ending = nums[0]; // 当前最大值
    int min_ending = nums[0]; // 当前最小值
    int ans = nums[0];

    for (int i = 1; i < nums.size(); i++) {
      // 因为 nums[i] 可能是负数，需要先保存旧值
      int temp_max = max_ending;
      int temp_min = min_ending;

      // 计算以 i 结尾的乘积最大值
      // 三种情况：nums[i] 单独，nums[i] * 之前的最大值，nums[i] * 之前的最小值
      max_ending = max({nums[i], temp_max * nums[i], temp_min * nums[i]});
      min_ending = min({nums[i], temp_max * nums[i], temp_min * nums[i]});

      ans = max(ans, max_ending);
    }

    return ans;
  }
};