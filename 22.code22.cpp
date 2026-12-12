#include <vector>
using namespace std;
struct TreeNode {
  int val;
  TreeNode *left;
  TreeNode *right;
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};
class Solution {
public:
  vector<vector<int>> zigzagLevelOrder(TreeNode *root) {
    std::vector<std::vector<int>> ans;
    if (root == nullptr)
      return ans;
    queue.resize(2000, nullptr);
    int l = 0, r = 0;
    queue[r++] = root;
    bool reverse = false;
    while (l < r) {
      int size = r - l;
      std::vector<int> level;
      if (!reverse) {
        for (int i = l; i < r; i++) {
          level.push_back(queue[i]->val);
        }
      } else {
        for (int i = r - 1; i >= l; i--) {
          level.push_back(queue[i]->val);
        }
      }
      ans.push_back(level);
      reverse = !reverse;
      for (int i = 0; i < size; i++) {
        auto node = queue[l++];
        if (node->left != nullptr)
          queue[r++] = node->left;
        if (node->right != nullptr)
          queue[r++] = node->right;
      }
    }
    return ans;
  }

private:
  std::vector<TreeNode *> queue;
};