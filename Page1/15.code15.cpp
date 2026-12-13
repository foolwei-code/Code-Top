#include <unordered_map>
#include <vector>
using namespace std;
class Solution {
public:
  vector<int> twoSum(vector<int> &nums, int target) {
    for (int i = 0; i < nums.size(); i++) {
      if (map.count(target - nums[i]))
        return {map[target - nums[i]], i};
      map[nums[i]] = i;
    }
    return {};
  }

private:
  unordered_map<int, int> map;
};