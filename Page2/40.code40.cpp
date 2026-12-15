#include <deque>
#include <vector>
using namespace std;
class Solution {
public:
  vector<int> maxSlidingWindow(vector<int> &nums, int k) {
    std::vector<int> ans;
    if (nums.size() < k)
      return ans;
    std::deque<int> deque;
    for (int i = 0; i < k - 1; i++) {
      while (!deque.empty() && nums[deque.back()] <= nums[i])
        deque.pop_back();
      deque.push_back(i);
    }
    int l = 0, r = k - 1;
    while (r < nums.size()) {
      while (!deque.empty() && nums[deque.back()] <= nums[r])
        deque.pop_back();
      deque.push_back(r++);
      ans.emplace_back(nums[deque.front()]);
      if (deque.front() == l++)
        deque.pop_front();
    }
    return ans;
  }
};