#include <string>
#include <vector>
using namespace std;
class Solution {
public:
  vector<string> restoreIpAddresses(string s) {
    std::vector<std::string> ans;
    int n = s.size();
    for (int i = 0; i < n; i++) {
      for (int j = i + 1; j < n; j++) {
        for (int k = j; k < n; k++) {
          std::string a = s.substr(0, i + 1);
          std::string b = s.substr(i + 1, j - i);
          std::string c = s.substr(j + 1, k - j);
          std::string d = s.substr(k + 1);
          f(a, b, c, d, ans);
        }
      }
    }
    return ans;
  }
  void f(std::string &a, std::string &b, std::string &c, std::string &d,
         std::vector<std::string> &ans) {
    if (!isValid(a) || !isValid(b) || !isValid(c) || !isValid(d))
      return;
    ans.push_back(a + "." + b + "." + c + "." + d);
  }
  bool isValid(std::string &s) {
    if (s.empty() || s.size() > 3)
      return false;
    if (s.size() > 1 && s[0] == '0')
      return false;
    if (s.size() == 3 && s > "255")
      return false;
    return true;
  }
};