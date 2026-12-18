struct ListNode {
  int val;
  ListNode *next;
  ListNode() : val(0), next(nullptr) {}
  ListNode(int x) : val(x), next(nullptr) {}
  ListNode(int x, ListNode *next) : val(x), next(next) {}
};
class Solution {
public:
  ListNode *addTwoNumbers(ListNode *l1, ListNode *l2) {
    if (l1 == nullptr)
      return l2;
    if (l2 == nullptr)
      return l1;
    ListNode *head = nullptr, *cur = nullptr;
    int carry = 0;
    while (l1 != nullptr || l2 != nullptr) {
      int value1 = (l1 != nullptr) ? l1->val : 0;
      int value2 = (l2 != nullptr) ? l2->val : 0;
      int sum = value1 + value2 + carry;
      carry = sum / 10;
      if (head == nullptr) {
        head = cur = new ListNode(sum % 10);
      } else {
        cur->next = new ListNode(sum % 10);
        cur = cur->next;
      }
      l1 = (l1 == nullptr ? nullptr : l1->next);
      l2 = (l2 == nullptr ? nullptr : l2->next);
    }
    if (carry > 0) {
      cur->next = new ListNode(carry);
    }
    return head;
  }
};