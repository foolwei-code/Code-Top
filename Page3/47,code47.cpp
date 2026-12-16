#include <stack>
#include <unordered_set>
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
  vector<int> inorderTraversal(TreeNode *root) {
    std::vector<int> ans;
    if (root == nullptr)
      return ans;
    stack.emplace(root);
    while (!stack.empty()) {
      auto top = stack.top();
      if (top->left != nullptr && !set.count(top->left)) {
        stack.emplace(top->left);
      } else {
        ans.emplace_back(top->val);
        set.insert(top);
        stack.pop();
        if (top->right != nullptr) {
          stack.emplace(top->right);
        }
      }
    }
    return ans;
  }

private:
  std::stack<TreeNode *> stack;
  std::unordered_set<TreeNode *> set;
};