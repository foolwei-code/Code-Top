#include <stack>
#include <string>
using namespace std;
class Solution {
public:
  bool isValid(string s) {
    for (int i = 0; i < s.size(); i++) {
      if (s[i] == '(' || s[i] == '[' || s[i] == '{')
        stack.push(s[i]);
      else {
        if (stack.empty())
          return false;
        char c = stack.top();
        stack.pop();
        if (s[i] == ')' && c != '(')
          return false;
        if (s[i] == ']' && c != '[')
          return false;
        if (s[i] == '}' && c != '{')
          return false;
      }
    }
    return stack.empty();
  }

private:
  std::stack<char> stack;
};