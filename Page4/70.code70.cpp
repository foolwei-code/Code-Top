#include <algorithm>
#include <vector>
using namespace std;
class Solution {
public:
  vector<vector<int>> combinationSum(vector<int> &candidates, int target) {
    std::sort(candidates.begin(), candidates.end());
    vector<vector<int>> res;
    vector<int> tmp;
    for (int i = 0; i < candidates.size(); i++) {
      if (candidates[i] > target) {
        break;
      }
      if (i > 0 && candidates[i] == candidates[i - 1]) {
        continue;
      }
      f(candidates, target, i, tmp, res);
    }
    return res;
  }
  void f(vector<int> &candidates, int target, int index, vector<int> &tmp,
         vector<vector<int>> &res) {
    if (target == 0) {
      res.push_back(tmp);
      return;
    }
    tmp.push_back(candidates[index]);
    for (int i = index; i < candidates.size(); i++) {
      if (candidates[i] > target) {
        break;
      }
      if (i > index && candidates[i] == candidates[i - 1]) {
        continue;
      }
      f(candidates, target -candidates[index], i, tmp, res);
    }
    tmp.pop_back();
  }
};

int main() {
  // test case
  vector<int> candidates = {2, 4};
  int target = 4;
  Solution s;
  s.combinationSum(candidates, target);
  return 0;
}