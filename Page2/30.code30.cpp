#include <vector>
using namespace std;
class Solution {
public:
  int trap(vector<int> &height) {
    if (height.size() <= 2)
      return 0;
    int ans = 0;
    int lmax = height[0], rmax = height[height.size() - 1], sum = 0;
    int l = 1, r = height.size() - 2;
    while (l <= r) {
      if (lmax <= rmax) {
        ans += max(0, lmax - height[l]);
        lmax = max(lmax, height[l++]);
      } else {
        ans += max(0, rmax - height[r]);
        rmax = max(rmax, height[r--]);
      }
    }
    return ans;
  }
};
