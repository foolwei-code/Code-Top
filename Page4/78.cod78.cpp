#include <algorithm>
#include <string>
#include <vector>
using namespace std;
class Solution {
public:
  string largestNumber(vector<int> &nums) {
    sort(nums.begin(), nums.end(), [](int a, int b) {
      std::string sa = to_string(a);
      std::string sb = to_string(b);
      return sa + sb > sb + sa;
    });
    if (nums[0] == 0) {
      return "0";
    }

    string ans = "";
    for (int x : nums) {
      ans += to_string(x);
    }
    return ans;
  }
};