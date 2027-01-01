#include <string>
#include <unordered_set>
#include <vector>
using namespace std;
class Solution {
public:
  bool wordBreak(string s, vector<string> &wordDict) {
    for (auto &word : wordDict) {
      dict.insert(word);
    }
    int n = s.size();
    std::vector<int> dp(n + 1, -1);
    dp[0] = true;
    return f(s, n, dp);
  }
  bool f(string &s, int i, std::vector<int> &dp) {
    if (i == 0) {
      return true;
    }
    if (dp[i] != -1) {
      return dp[i];
    }
    for (int j = 1; j <= i; j++) { 
      if (dict.count(s.substr(i - j, j)) && f(s, i - j, dp)) {
        dp[i] = true;
        return true;
      }
    }
    dp[i] = false;
    return false;
  }

private:
  std::unordered_set<std::string> dict;
};