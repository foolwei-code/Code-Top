#include <unordered_map>
struct ListNode {
  int val;
  ListNode *next;
  ListNode() : val(0), next(nullptr) {}
  ListNode(int x) : val(x), next(nullptr) {}
  ListNode(int x, ListNode *next) : val(x), next(next) {}
};
class Solution {
public:
  ListNode *deleteDuplicates(ListNode *head) {
    if (head == nullptr)
      return nullptr;
    ListNode *p = head;
    while (p != nullptr) {
      map[p->val]++;
      p = p->next;
    }
    p = head;
    ListNode *pre = nullptr;
    while (p != nullptr) {
      while (p != nullptr && map[p->val] > 1) {
        p = p->next;
      }
      if (pre == nullptr) {
        head = pre = p;
      } else {
        pre->next = p;
        pre = p;
      }
      p = p == nullptr ? nullptr : p->next;
    }
    return head;
  }

private:
  std::unordered_map<int, int> map;
};