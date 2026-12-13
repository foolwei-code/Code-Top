#include <queue>
#include <vector>
using namespace std;
class Solution {
public:
  vector<vector<int>> merge(vector<vector<int>> &intervals) {
    std::vector<std::vector<int>> ans;
    for (auto &interval : intervals) {
      heap.push(interval);
    }
    while (!heap.empty()) {
      auto first = heap.top();
      heap.pop();
      if (heap.empty()) {
        ans.push_back(first);
        break;
      }
      auto second = heap.top();
      heap.pop();
      if (second[0] >= first[0] && second[0] <= first[1]) {
        first[1] = max(first[1], second[1]);
        heap.push(first);
      }
      if (second[0] > first[1]) {
        ans.push_back(first);
        heap.push(second);
      }
    }
    return ans;
  }

private:
  struct cmp {
    bool operator()(const std::vector<int> &a, const std::vector<int> &b) {
      if (a[0] != b[0])
        return a[0] > b[0];
      return a[1] > b[1];
    }
  };
  std::priority_queue<vector<int>, vector<vector<int>>, cmp> heap;
};