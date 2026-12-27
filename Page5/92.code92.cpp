#include <string>
#include <vector>
using namespace std;
class Solution {
public:
  bool wordBreak(string s, vector<string> &wordDict) {
    std::vector<int> dp(s.size() + 1, -1);
    return f(s, wordDict, s.size(), dp);
  }

  bool f(string s, vector<string> &wordDict, int n, std::vector<int> &dp) {
    if (n == 0)
      return true;
    if (dp[n] != -1)
      return dp[n];

    bool res = false;
    for (int i = 0; i < wordDict.size(); i++) {
      std::string word = wordDict[i];
      int start = n - word.size();
      int end = n - 1;
      if (!check(s, start, end, word))
        continue;
      res = res || f(s, wordDict, start, dp);
    }
    return dp[n] = res;
  }
  bool check(std::string &s, int start, int end, std::string &word) {
    if (start < 0)
      return false;
    for (int i = start, j = 0; i <= end; i++, j++) {
      if (s[i] != word[j])
        return false;
    }
    return true;
  }
};