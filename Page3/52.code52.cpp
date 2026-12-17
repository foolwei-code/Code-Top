#include <limits>
#include <string>
#include <vector>
using namespace std;
class Solution {
public:
  string minWindow(string s, string t) {
    int n = s.size(), m = t.size();
    if (n < m)
      return "";
    std::vector<int> debt(256);
    int ans = -1, minLen = std::numeric_limits<int>::max();
    int num = 0;
    for (auto &elem : t) {
      debt[elem]--;
      num--;
    }
    int l = 0, r = 0;
    while (r < n) {
      if (debt[s[r++]]++ < 0)
        num++;
      if (num == 0) {
        while (l < r) {
          if (--debt[s[l++]] < 0) {
            if (r - (l - 1) < minLen) {
              minLen = r - (l - 1);
              ans = l - 1;
            }
            num--;
            break;
          }
        }
      }
    }
    if (ans == -1)
      return "";
    return s.substr(ans, minLen);
  }
};