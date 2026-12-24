struct TreeNode {
  int val;
  TreeNode *left;
  TreeNode *right;
  TreeNode() : val(0), left(nullptr), right(nullptr) {}
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
  TreeNode(int x, TreeNode *left, TreeNode *right)
      : val(x), left(left), right(right) {}
};
#include <queue>
class Solution {
public:
  int diameterOfBinaryTree(TreeNode *root) {
    if (!root)
      return 0;
    int diameter = 0;
    std::queue<TreeNode *> q;
    q.push(root);
    while (!q.empty()) {
      int size = q.size();
      for (int i = 0; i < size; i++) {
        TreeNode *node = q.front();
        q.pop();
        diameter = std::max(diameter,
                            getHeight(node->left) + getHeight(node->right) );
        if (node->left)
          q.push(node->left);
        if (node->right)
          q.push(node->right);
      }
    }
    return diameter ;
  }
  int getHeight(TreeNode *root) {
    return root == nullptr
               ? 0
               : std::max(getHeight(root->left), getHeight(root->right)) + 1;
  }

private:
  std::queue<TreeNode *> q;
};