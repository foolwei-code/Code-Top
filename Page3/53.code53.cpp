#include <iostream>
#include <string>
using namespace std;
class Solution {
public:
  string multiply(string num1, string num2) {
    if (num1 == "0" || num2 == "0")
      return "0";
    std::string res = "0";
    int n = num1.size(), m = num2.size();
    for (int i = m - 1; i >= 0; i--) {
      string cur = "";
      int carry = 0;
      for (int j = n - 1; j >= 0; j--) {
        int tmp = (num1[j] - '0') * (num2[i] - '0') + carry;
        cur = to_string(tmp % 10) + cur;
        carry = tmp / 10;
      }
      if (carry)
        cur = to_string(carry) + cur;
      f(res, cur, m - 1 - i);
    }
    return res;
  }
  void f(std::string &a, std::string &b, int k) {
    std::cout << a << " " << b << std::endl;
    for (int i = 0; i < k; i++)
      b += "0";
    int n = a.size(), m = b.size();
    int carry = 0;
    std::string res;
    int i = n - 1, j = m - 1;
    std::cout << a << " " << b << std::endl;
    while (i >= 0 || j >= 0) {
      int value =
          (i >= 0 ? a[i--] - '0' : 0) + (j >= 0 ? b[j--] - '0' : 0) + carry;
      res = to_string(value % 10) + res;
      carry = value / 10;
    }
    if (carry) {
      res = to_string(carry) + res;
    }
    std::cout << res << std::endl;
    a = res;
  }
};

int main() {
  Solution s;
  std::cout << s.multiply("23", "3") << std::endl;

  return 0;
}