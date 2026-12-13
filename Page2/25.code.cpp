#include <vector>
struct ListNode {
  int val;
  ListNode *next;
  ListNode() : val(0), next(nullptr) {}
  ListNode(int x) : val(x), next(nullptr) {}
  ListNode(int x, ListNode *next) : val(x), next(next) {}
};
class Solution {
public:
  void reorderList(ListNode *head) {
    if (head == nullptr)
      return;
    while (head != nullptr) {
      nodes.push_back(head);
      head = head->next;
    }
    int i = 0, j = nodes.size() - 1;
    head = nullptr;
    ListNode *cur = nullptr;
    while (i < j) {
      nodes[i]->next = nodes[j];
      if (head == nullptr) {
        head = nodes[i];
        cur = nodes[j];
      } else {
        cur->next = nodes[i];
        cur = nodes[j];
      }
      i++, j--;
    }
    if (i == j) {
      if (cur == nullptr) {
        head = nodes[i];
        return;
      }
      cur->next = nodes[i];
      cur = nodes[i];
      cur->next = nullptr;
    } else {
      cur->next = nullptr;
    }
  }

private:
  std::vector<ListNode *> nodes;
};