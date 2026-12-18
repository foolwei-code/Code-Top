#include <vector>
using namespace std;
class Solution {
public:
  vector<vector<int>> subsets(vector<int> &nums) {
    std::vector<std::vector<int>> ans;
    std::vector<int> tmp;
    f(nums, 0, ans, tmp);
    return ans;
  }
  void f(std::vector<int> &nums, int start, std::vector<std::vector<int>> &ans,
         std::vector<int> &tmp) {
    if (start == nums.size()) {
      ans.push_back(tmp);
      return;
    }
    f(nums, start + 1, ans, tmp);
    tmp.push_back(nums[start]);
    f(nums, start + 1, ans, tmp);
    tmp.pop_back();
  }
};