#include <algorithm>
#include <unordered_map>
#include <vector>
using namespace std;
class Solution {
public:
  int longestConsecutive(vector<int> &nums) {
    int ans = 0;
    for (auto elem : nums)
      map.insert({elem, 0});
    for (int i = 0; i < nums.size(); i++) {
      if (map[nums[i]] == 1)
        continue;
      ans = std::max(f(nums[i], nums), ans);
    }
    return ans;
  }
  int f(int target, std::vector<int> &nums) {
    map[target] = 1;
    int ans = 1;
    if (map.count(target - 1) && map[target - 1] == 0)
      ans += f(target - 1, nums);
    if (map.count(target + 1) && map[target + 1] == 0)
      ans += f(target + 1, nums);
    return ans;
  }

private:
  std::unordered_map<int, int> map;
};