/*
给定一个字符串 s ，请你找出其中不含有重复字符的 最长 子串 的长度。
*/
#include <string>
#include <unordered_set>
using namespace std;
class Solution {
public:
  int lengthOfLongestSubstring(string s) {
    int l = 0, r = 0, n = s.size(), ans = 0;
    while (r < n) {
      while (!hashSet_.empty() && hashSet_.count(s[r]))
        hashSet_.erase(s[l++]);
      hashSet_.insert(s[r++]);
      ans = max(ans, r - l);
    }
    return ans;
  }

private:
  std::unordered_set<char> hashSet_;
};
int main() {}