#include <algorithm>
#include <limits>
struct TreeNode {
  int val;
  TreeNode *left;
  TreeNode *right;
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};
class Solution {
public:
    int maxPathSum(TreeNode *root) {
        int ans = std::numeric_limits<int>::min();
        f(root, ans);
        return ans;
    }
    int f(TreeNode *root, int &ans) {
        if (root == nullptr) return 0;
        int left  = std::max(0, f(root->left, ans));
        int right = std::max(0, f(root->right, ans));
        ans = std::max(ans, root->val + left + right);
        return root->val + std::max(left, right);
    }
};