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
  int sumNumbers(TreeNode *root) {
    if (root == nullptr)
      return 0;
    ans = 0;
    f(root, 0);
    return ans;
  }
  void f(TreeNode *root, int sum) {
    if (root->left == nullptr && root->right == nullptr) {
      ans += sum * 10 + root->val;
      return;
    }
    sum = sum * 10 + root->val;
    if (root->left != nullptr)
      f(root->left, sum);
    if (root->right != nullptr)
      f(root->right, sum);
  }

private:
  int ans;
};