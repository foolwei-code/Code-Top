#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
  vector<vector<int>> threeSum(vector<int> &nums) {
    std::sort(nums.begin(), nums.end());
    vector<vector<int>> ans;
    int n = nums.size();
    for (int i = 0; i <= n - 3; i++) {
      if (i > 0 && nums[i] == nums[i - 1])
        continue;
      if (nums[i] > 0)
        break;
      int target = -nums[i];
      int l = i + 1, r = n - 1;
      while (l < r) {
        if (nums[l] + nums[r] == target) {
          ans.push_back({nums[i], nums[l], nums[r]});
          while (l < r && nums[l] == nums[l + 1])
            l++;
          while (l < r && nums[r] == nums[r - 1])
            r--;
          l++, r--;
        } else if (nums[l] + nums[r] < target) {
          l++;
        } else {
          r--;
        }
      }
    }
    return ans;
  }
};

int main() {
  Solution s;
  vector<int> nums = {-1, 0, 1, 2, -1, -4};
  vector<vector<int>> ans = s.threeSum(nums);
  for (auto &v : ans) {
    for (auto &i : v) {
      cout << i << " ";
    }
    cout << endl;
  }
}