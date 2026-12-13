#include <queue>
#include <vector>
using namespace std;
struct TreeNode {
  int val;
  TreeNode *left;
  TreeNode *right;
  TreeNode() : val(0), left(nullptr), right(nullptr) {}
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
  TreeNode(int x, TreeNode *left, TreeNode *right)
      : val(x), left(left), right(right) {}
};
class Solution {
public:
  vector<vector<int>> levelOrder(TreeNode *root) {
    std::vector<std::vector<int>> ans;
    if (root == nullptr)
      return ans;
    queue.emplace(root);
    while (!queue.empty()) {
      int size = queue.size();
      std::vector<int> temp;
      for (int i = 0; i < size; i++) {
        TreeNode *node = queue.front();
        temp.emplace_back(node->val);
        queue.pop();
        if (node->left != nullptr)
          queue.emplace(node->left);
        if (node->right != nullptr)
          queue.emplace(node->right);
      }
      ans.emplace_back(temp);
    }
    return ans;
  }

private:
  std::queue<TreeNode *> queue;
};