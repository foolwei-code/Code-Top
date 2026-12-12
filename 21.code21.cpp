struct TreeNode {
  int val;
  TreeNode *left;
  TreeNode *right;
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
public:
  TreeNode *lowestCommonAncestor(TreeNode *root, TreeNode *p, TreeNode *q) {
    if (root == nullptr)
      return root;
    return f(root, p, q);
  }
  TreeNode *f(TreeNode *root, TreeNode *p, TreeNode *q) {
    if (root == nullptr || root == p || root == q)
      return root;
    TreeNode *left = f(root->left, p, q);
    TreeNode *right = f(root->right, p, q);
    if (left == nullptr && right == nullptr)
      return nullptr;
    if (left != nullptr && right != nullptr)
      return root;
    return left == nullptr ? right : left;
  }
};