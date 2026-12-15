#include <sstream>
#include <string>
#include <vector>
using namespace std;
class Solution {
public:
  int compareVersion(string version1, string version2) {
    auto res1 = f(version1, '.');
    auto res2 = f(version2, '.');
    int n = res1.size(), m = res2.size();
    for (int i = 0; i < std::max(n, m); i++) {
      int v1 = i < n ? std::stoi(res1[i]) : 0;
      int v2 = i < m ? std::stoi(res2[i]) : 0;
      if (v1 < v2)
        return -1;
      if (v1 > v2)
        return 1;
    }
    return 0;
  }
  std::vector<std::string> f(const std::string &s, char delimiter) {
    std::istringstream iss(s);
    std::vector<std::string> result;
    std::string token;
    while (std::getline(iss, token, delimiter)) {
      result.push_back(token);
    }
    return result;
  }
};