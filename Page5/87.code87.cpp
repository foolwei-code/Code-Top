struct TreeNode {
  int val;
  TreeNode *left;
  TreeNode *right;
  TreeNode() : val(0), left(nullptr), right(nullptr) {}
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
  TreeNode(int x, TreeNode *left, TreeNode *right)
      : val(x), left(left), right(right) {}
};
#include <vector>
using namespace std;
class Solution {
public:
  vector<vector<int>> pathSum(TreeNode *root, int targetSum) {
    std::vector<std::vector<int>> ans;
    std::vector<int> path;
    if (root == nullptr)
      return ans;
    f(root, targetSum, path, ans);
    return ans;
  }
  void f(TreeNode *root, int targetSum, std::vector<int> path,
         std::vector<std::vector<int>> &ans) {
    path.emplace_back(root->val);
    targetSum -= root->val;
    if (root->left == nullptr && root->right == nullptr) {
      if (targetSum == 0)
        ans.emplace_back(path);
      return;
    }
    if (root->left != nullptr)
      f(root->left, targetSum, path, ans);
    if (root->right != nullptr)
      f(root->right, targetSum, path, ans);
    path.pop_back();
    targetSum += root->val;
  }
};