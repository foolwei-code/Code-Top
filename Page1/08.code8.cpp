#include <string>
using namespace std;
class Solution {
public:
  string longestPalindrome(string s) {
    std::string str;
    for (int i = 0; i < s.size(); i++) {
      str += '#';
      str += s[i];
    }
    str += '#';
    int maxLen = 0;
    int n = str.size();
    std::string temp;
    for (int i = 0; i < n; i++) {
      int l = i, r = i, len = 0;
      while (l >= 0 && r < n && str[l] == str[r]) {
        if(l==r)
          len++;
        else
          len += 2;
        l--;
        r++;
      }
      if (len > maxLen) {
        maxLen = len;
        temp = str.substr(l + 1, maxLen);
      }
    }
    std::string ans;
    for (int i = 0; i < temp.size(); i++) {
      if (temp[i] != '#') {
        ans += temp[i];
      }
    }
    return ans;
  }
};

int main() {
  Solution s;
  s.longestPalindrome("bb");
  return 0;
}