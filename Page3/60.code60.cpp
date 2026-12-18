#include <vector>
using namespace std;
class Solution {
public:
  vector<int> searchRange(vector<int> &nums, int target) {
    if (nums.empty())
      return {-1, -1};
    int start = f(nums, target);
    int end = g(nums, target);
    return {start, end};
  }
  int f(std::vector<int> &nums, int target) {
    int l = 0, r = nums.size() - 1;
    int ans = -1;
    while (l <= r) {
      int mid = l + ((r - l) >> 1);
      if (nums[mid] >= target) {
        ans = mid;
        r = mid - 1;
      } else {
        l = mid + 1;
      }
    }
    if (ans == -1 || nums[ans] != target)
      return -1;
    return ans;
  }

  int g(std::vector<int> &nums, int target) {
    int l = 0, r = nums.size() - 1;
    int ans = -1;
    while (l <= r) {
      int mid = l + ((r - l) >> 1);
      if (nums[mid] <= target) {
        ans = mid;
        l = mid + 1;
      } else {
        r = mid - 1;
      }
    }
    if (ans == -1 || nums[ans] != target)
      return -1;
    return ans;
  }
};