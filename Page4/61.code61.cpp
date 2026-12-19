#include <string>
using namespace std;
class Solution {
public:
  string decodeString(string s) {
    where = 0;
    return f(0, s);
  }
  string f(int k, string &s) {
    int cur = 0;
    int i = k;
    string ans;
    while (i < s.size() && s[i] != ']') {
      if (s[i] >= '0' && s[i] <= '9')
        cur = cur * 10 + (s[i++] - '0');
      else if (s[i] == '[') {
        string temp = f(i + 1, s);
        for (int i = 0; i < cur; i++)
          ans += temp;
        i = where + 1;
        cur = 0;
      } else {
        ans.push_back(s[i++]);
      }
    }
    where = i;
    return ans;
  }

private:
  int where;
};
