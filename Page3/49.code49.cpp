#include <algorithm>
#include <vector>
using namespace std;
class Solution {
public:
  void nextPermutation(vector<int> &nums) {
    int n = nums.size();
    int pos = n - 2;
    while (pos >= 0 && nums[pos] >= nums[pos + 1])
      pos--;
    if (pos < 0)
      std::reverse(nums.begin(), nums.end());
    else {
      int j = n - 1;
      while (j > pos && nums[j] <= nums[pos])
        j--;
      swap(nums[pos], nums[j]);
      std::reverse(nums.begin() + pos + 1, nums.end());
    }
  }
};