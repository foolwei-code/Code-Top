#include <algorithm>
#include <cmath>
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
  bool isBalanced(TreeNode *root) {
    if (root == nullptr)
      return true;
    balance = true;
    f(root);
    return balance;
  }
  int f(TreeNode *root) {
    if (root == nullptr)
      return 0;
    int left = f(root->left);
    int right = f(root->right);
    if (abs(left - right) > 1)
      balance = false;
    return max(left, right) + 1;
  }

private:
  bool balance;
};