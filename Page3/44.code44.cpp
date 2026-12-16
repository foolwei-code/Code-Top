#include <stack>
#include <string>
#include <vector>
using namespace std;
class Solution {
public:
  int longestValidParentheses(string s) {
    int n = s.size();
    if (n == 0)
      return 0;
    std::vector<bool> visited(n, false);
    for (int i = 0; i < n; i++) {
      if (s[i] == '(') {
        stack.push(i);
      } else {
        if (!stack.empty()) {
          auto top = stack.top();
          stack.pop();
          visited[i] = visited[top] = true;
        }
      }
    }
    return f(visited);
  }
  int f(std::vector<bool> &visited) {
    int ans = 0;
    int l = 0, r = 0;
    while (r < visited.size()) {
      if (visited[r] == false)
        l++, r++;
      else {
        while (r < visited.size() && visited[r] == true)
          r++;
        ans = max(ans, r - l);
        l = r;
      }
    }
    return ans;
  }

private:
  std::stack<int> stack;
};