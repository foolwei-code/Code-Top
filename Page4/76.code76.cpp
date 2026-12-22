struct ListNode {
  int val;
  ListNode *next;
  ListNode() : val(0), next(nullptr) {}
  ListNode(int x) : val(x), next(nullptr) {}
  ListNode(int x, ListNode *next) : val(x), next(next) {}
};
class Solution {
public:
  bool isPalindrome(ListNode *head) {
    if (head == nullptr || head->next == nullptr)
      return true;
    int count = 0;
    ListNode *cur = head;
    while (cur != nullptr) {
      count++;
      cur = cur->next;
    }
    int step = (count >> 1);
    cur = head;
    for (int i = 0; i < step; i++) {
      cur = cur->next;
    }
    ListNode *pre = nullptr;
    while (cur != nullptr) {
      auto temp = cur->next;
      cur->next = pre;
      pre = cur;
      cur = temp;
    }
    auto first = head, last = pre;
    while (last != nullptr && last->val == first->val) {
      last = last->next;
      first = first->next;
    }
    if (last == nullptr)
      return true;
    return false;
  }
};