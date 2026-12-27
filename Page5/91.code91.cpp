struct ListNode {
  int val;
  ListNode *next;
  ListNode() : val(0), next(nullptr) {}
  ListNode(int x) : val(x), next(nullptr) {}
  ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
  ListNode *swapPairs(ListNode *head) { return reverseKGroup(head, 2); }
  ListNode *reverseKGroup(ListNode *head, int k) {
    if (head == nullptr)
      return head;
    auto dummy{new ListNode(0, head)};
    ListNode *cur = head;
    auto pretail = dummy;
    while (true) {
      int count = 0;
      auto ptr = cur;
      while (ptr != nullptr && count < k) {
        ptr = ptr->next;
        count++;
      }
      if (count < k)
        break;
      ListNode *pre = nullptr;
      ListNode *first = cur;
      for (int i = 0; i < k; i++) {
        auto temp = cur->next;
        cur->next = pre;
        pre = cur;
        cur = temp;
      }
      pretail->next = pre;
      first->next = cur;
      pretail = first;
    }
    return dummy->next;
  }
};