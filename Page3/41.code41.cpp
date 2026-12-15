#include <queue>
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
  vector<int> rightSideView(TreeNode *root) {
    std::vector<int> ans;
    if (root == nullptr)
      return ans;
    queue.push(root);
    while (!queue.empty()) {
      int size = queue.size();
      for (int i = 0; i < size; ++i) {
        auto front = queue.front();
        queue.pop();
        if (i == 0) {
          ans.push_back(front->val);
        }
        if (front->right != nullptr) {
          queue.push(front->right);
        }
        if (front->left != nullptr) {
          queue.push(front->left);
        }
      }
    }
    return ans;
  }

private:
  std::queue<TreeNode *> queue;
};