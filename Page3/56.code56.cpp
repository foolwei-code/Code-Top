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
  TreeNode *buildTree(vector<int> &preorder, vector<int> &inorder) {
    TreeNode *root = nullptr;
    int n = preorder.size(), m = inorder.size();
    if (n == 0 || m == 0)
      return root;
    return f(preorder, inorder, 0, n - 1, 0, m - 1);
  }
  TreeNode *f(vector<int> &preorder, vector<int> &inorder, int pl, int pr,
              int il, int ir) {
    if (pl > pr || il > ir)
      return nullptr;
    TreeNode *root = new TreeNode(preorder[pl]);
    int k = root->val;
    ;
    for (int i = il; i <= ir; i++) {
      if (inorder[i] == k) {
        root->left = f(preorder, inorder, pl + 1, pl + i - il, il, i - 1);
        root->right = f(preorder, inorder, pl + i - il + 1, pr, i + 1, ir);
        break;
      }
    }
    return root;
  }
};