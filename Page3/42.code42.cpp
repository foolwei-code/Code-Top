#include <string>
#include <vector>
using namespace std;
class Solution {
public:
  vector<string> generateParenthesis(int n) {
    std::vector<std::string> ans;
    if (n == 0)
      return ans;
    std::string s;
    f(n, n, ans, s);
    return ans;
  }
  void f(int left, int right, std::vector<std::string> &ans, std::string &s) {
    if (left == 0 && right == 0) {
      ans.push_back(s);
      return;
    }
    if (left == right) {
      s.push_back('(');
      f(left - 1, right, ans, s);
      s.pop_back();
    } else {
      if (left != 0) {
        s.push_back('(');
        f(left - 1, right, ans, s);
        s.pop_back();
        s.push_back(')');
        f(left, right - 1, ans, s);
        s.pop_back();
      } else {
        s.push_back(')');
        f(left, right - 1, ans, s);
        s.pop_back();
      }
    }
  }
};