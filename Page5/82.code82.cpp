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
  int widthOfBinaryTree(TreeNode *root) {
    if (root == nullptr)
      return 0;
    std::vector<TreeNode *> queue;
    std::vector<unsigned long long> indexs;
    queue.resize(3005);
    indexs.resize(3005);
    int l = 0, r = 0, il = 0, ir = 0;
    unsigned long long ans = 0;
    queue[r++] = root;
    indexs[ir++] = 0;
    while (l < r) {
      int len = r - l;
      ans = max(ans, indexs[ir - 1] - indexs[il] + 1);
      for (int i = 0; i < len; i++) {
        auto front = queue[l++];
        auto front_index = indexs[il++];
        if (front->left) {
          queue[r++] = front->left;
          indexs[ir++] = front_index * 2 + 1;
        }
        if (front->right) {
          queue[r++] = front->right;
          indexs[ir++] = front_index * 2 + 2;
        }
      }
    }
    return ans;
  }
};