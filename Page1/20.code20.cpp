struct ListNode {
  int val;
  ListNode *next;
  ListNode() : val(0), next(nullptr) {}
  ListNode(int x) : val(x), next(nullptr) {}
  ListNode(int x, ListNode *next) : val(x), next(next) {}
};
class Solution {
public:
  ListNode *reverseBetween(ListNode *head, int left, int right) {
    ListNode *first = nullptr;
    ListNode *cur = head;
    for (int i = 0; i < left - 1; i++) {
      first = cur;
      cur = cur->next;
    }
    ListNode *prev = nullptr;
    for (int i = 0; i < right - left + 1; i++) {
      ListNode *next = cur->next;
      cur->next = prev;
      prev = cur;
      cur = next;
    }
    if (first) {
      first->next->next = cur;
      first->next = prev;
    } else {
      head->next = cur;
      head = prev;
    }
    return head;
  }
};