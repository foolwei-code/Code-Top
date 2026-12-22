#include <unordered_map>
#include <vector>
using namespace std;
class Solution {
public:
  int subarraySum(vector<int> &nums, int k) {
    map[0]++;
    int sum = 0, ans = 0;
    for (int i = 0; i < nums.size(); i++) {
      sum += nums[i];
      int target = sum - k;
      if (map.count(target)) {
        ans += map[target];
      }
      map[sum]++;
    }
    return ans;
  }

private:
  std::unordered_map<int, int> map;
};