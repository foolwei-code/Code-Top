#include <string>
#include <vector>
using namespace std;
class Solution {
public:
  string longestCommonPrefix(vector<string> &strs) {
    std::string ans;
    if (strs.size() < 2)
      return strs[0];
    int l = 0, r = 0;
    while (l < strs[0].size() && r < strs[1].size()) {
      if (strs[0][l] == strs[1][r]) {
        ans += strs[0][l];
        l++;
        r++;
      } else {
        break;
      }
    }
    for (int i = 2; i < strs.size(); i++) {
      string temp = "";
      int j = 0;
      while (j < ans.size() && j < strs[i].size()) {
        if (ans[j] == strs[i][j]) {
          temp += ans[j];
          j++;
        } else {
          break;
        }
      }
      ans = temp;
    }
    return ans;
  }
};