#include <algorithm>
#include <string>
using namespace std;
class Solution {
public:
  string addStrings(string num1, string num2) {
    std::string ans;
    int i = num1.size() - 1, j = num2.size() - 1, carry = 0;
    while (i >= 0 | j >= 0) {
      int value1 = (i >= 0) ? num1[i--] - '0' : 0;
      int value2 = (j >= 0) ? num2[j--] - '0' : 0;
      int sum = value1 + value2 + carry;
      ans.push_back(sum % 10 + '0');
      carry = sum / 10;
    }
    if (carry) {
      ans.push_back(carry + '0');
    }
    std::reverse(ans.begin(), ans.end());
    return ans;
  }
};