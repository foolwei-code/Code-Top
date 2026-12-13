#include <random>
#include <vector>
using namespace std;
class Solution {
public:
  int findKthLargest(vector<int> &nums, int k) {
    int n = nums.size();
    int target = n - k;
    return f(0, n - 1, nums, target);
  }
  int f(int l, int r, vector<int> &nums, int target) {
    if (l == r)
      return nums[l];
    std::mt19937 rng{std::random_device{}()};
    std::uniform_int_distribution<int> uni(l, r);
    int index = uni(rng);
    int value = nums[index];
    int first = l, last = r, i = l;
    while (i <= last) {
      if (nums[i] < value) {
        std::swap(nums[i++], nums[first++]);
      } else if (nums[i] == value) {
        i++;
      } else {
        std::swap(nums[i], nums[last--]);
      }
    }
    if (first <= target && target <= last)
      return value;
    else if (target < first) {
      return f(l, first - 1, nums, target);
    } else {
      return f(last + 1, r, nums, target);
    }
  }
};