#include <random>
#include <vector>
using namespace std;
class Solution {
public:
  vector<int> sortArray(vector<int> &nums) {
    int l = 0, r = nums.size() - 1;
    f(l, r, nums);
    return nums;
  }
  void f(int l, int r, std::vector<int> &nums) {
    if (l >= r)
      return;
    std::mt19937 rng(std::random_device{}());
    std::uniform_int_distribution<int> dist(l, r);
    int index = dist(rng);
    int value = nums[index];
    int first = l, last = r, i = l;
    while (i <= last) {
      if (nums[i] < value) {
        swap(nums[first++], nums[i++]);
      } else if (nums[i] == value) {
        i++;
      } else {
        swap(nums[i], nums[last--]);
      }
    }
    f(l, first - 1, nums);
    f(last + 1, r, nums);
  }
};