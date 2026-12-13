#include <vector>
using namespace std;
class Solution {
public:
  int lengthOfLIS(vector<int> &nums) {
    int n = nums.size();
    std::vector<int> ends(n, 0);
    int len = 1;
    ends[0] = nums[0];
    for (int i = 1; i < n; i++) {
      int flag = f(0, len - 1, ends, nums[i]);
      if (flag == -1) {
        ends[len++] = nums[i];
      } else {
        ends[flag] = nums[i];
      }
    }
    return len;
  }
  int f(int l, int r, std::vector<int> &ends, int target) {
    int ans = -1;
    while (l <= r) {
      int mid = l + ((r - l) >> 1);
      if (ends[mid] >= target) {
        ans = mid;
        r = mid - 1;
      } else {
        l = mid + 1;
      }
    }
    return ans;
  }
};