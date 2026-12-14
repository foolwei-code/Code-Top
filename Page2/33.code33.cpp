struct ListNode {
  int val;
  ListNode *next;
  ListNode() : val(0), next(nullptr) {}
  ListNode(int x) : val(x), next(nullptr) {}
  ListNode(int x, ListNode *next) : val(x), next(next) {}
};
class Solution {
public:
  ListNode *removeNthFromEnd(ListNode *head, int n) {
    if (!head)
      return head;
    ListNode *p1 = head, *p2 = head, *pre = nullptr;
    for (int i = 0; i < n - 1; i++)
      p2 = p2->next;
    while (p2->next != nullptr) {
      pre = p1;
      p1 = p1->next;
      p2 = p2->next;
    }
    if (pre == nullptr) {
      return head->next;
    }
    pre->next = p1->next;
    return head;
  }
};