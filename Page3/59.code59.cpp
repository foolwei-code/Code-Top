#include <string>
#include <vector>
using namespace std;
class Solution {
public:
  string reverseWords(string s) {
    std::vector<std::string> words;
    std::string word;
    for (int i = 0; i < s.size(); i++) {
      if (s[i] == ' ') {
        if (word.size() > 0) {
          words.push_back(word);
          word = "";
        }
      } else {
        word += s[i];
      }
    }
    if (word.size() > 0) {
      words.push_back(word);
    }
    std::string ans;
    for (int i = words.size() - 1; i >= 0; i--) {
      ans += words[i];
      ans += " ";
    }
    ans = ans.substr(0, ans.size() - 1);
    return ans;
  }
};