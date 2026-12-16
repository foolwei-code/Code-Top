#include <vector>
using namespace std;
class Solution {
public:
  int search(vector<int> &nums, int target) {
    int n = nums.size();
    if (n == 0)
      return -1;
    return f(0, n - 1, nums, target);
  }
  int f(int l, int r, vector<int> &nums, int target) {

    while (l <= r) {
      int mid = l + ((r - l) >> 1);
      if (nums[mid] == target)
        return mid;
      else if (nums[mid] < target)
        l = mid + 1;
      else
        r = mid - 1;
    }
    return -1;
  }
};