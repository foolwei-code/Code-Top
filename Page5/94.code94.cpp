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
  bool hasPathSum(TreeNode *root, int targetSum) {
    if (root == nullptr) {
      return false;
    }
    if (root->left == nullptr && root->right == nullptr) {
      if (root->val == targetSum) {
        return true;
      } else {
        return false;
      }
    }
    return f(root, targetSum);
  }
  bool f(TreeNode *root, int targetSum) {
    targetSum -= root->val;
    if (root->left == nullptr && root->right == nullptr) {
      if (targetSum == 0) {
        return true;
      } else {
        return false;
      }
    }
    if (root->left != nullptr && f(root->left, targetSum)) {
      return true;
    }
    if (root->right != nullptr && f(root->right, targetSum)) {
      return true;
    }
    targetSum += root->val;
    return false;
  }
};