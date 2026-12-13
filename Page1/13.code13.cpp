#include <vector>
using namespace std;
class Solution {
public:
  int search(vector<int> &nums, int target) {
    int n = nums.size();
    if (n == 1) {
      if (nums[0] == target)
        return 0;
      return -1;
    }
    int value = nums[n - 1];
    int pos = -1, l = 0, r = n - 1, ans = -1;
    while (l <= r) {
      int mid = l + ((r - l) >> 1);
      if (nums[mid] <= value) {
        pos = mid;
        r = mid - 1;
      } else {
        l = mid + 1;
      }
    }
    int left1 = 0, right1 = pos - 1;
    while (left1 <= right1) {
      int mid = left1 + ((right1 - left1) >> 1);
      if (nums[mid] == target) {
        ans = mid;
        break;
      } else if (nums[mid] > target) {
        right1 = mid - 1;
      } else {
        left1 = mid + 1;
      }
    }
    int left2 = pos, right2 = n - 1;
    while (left2 <= right2) {
      int mid = left2 + ((right2 - left2) >> 1);
      if (nums[mid] == target) {
        ans = mid;
        break;
      } else if (nums[mid] > target) {
        right2 = mid - 1;
      } else {
        left2 = mid + 1;
      }
    }
    return ans;
  }
};
