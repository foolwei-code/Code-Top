#include <algorithm>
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
  int maxDepth(TreeNode *root) { return f(root); }
  int f(TreeNode *root) {
    return root == nullptr ? 0 : std::max(f(root->left), f(root->right)) + 1;
  }
};