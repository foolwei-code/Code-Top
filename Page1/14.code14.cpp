#include <vector>
using namespace std;
class Solution {
public:
  void merge(vector<int> &nums1, int m, vector<int> &nums2, int n) {
    std::vector<int> temp;
    for (int i = 0; i < m; i++) {
      temp.push_back(nums1[i]);
    }
    int l = 0, r = 0, k = 0;
    while (l < m && r < n) {
      if (temp[l] <= nums2[r]) {
        nums1[k++] = temp[l++];
      } else {
        nums1[k++] = nums2[r++];
      }
    }
    while (l < m)
      nums1[k++] = temp[l++];
    while (r < n)
      nums1[k++] = nums2[r++];
  }
};