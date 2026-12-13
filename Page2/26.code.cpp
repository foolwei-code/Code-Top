struct ListNode {
  int val;
  ListNode *next;
  ListNode() : val(0), next(nullptr) {}
  ListNode(int x) : val(x), next(nullptr) {}
  ListNode(int x, ListNode *next) : val(x), next(next) {}
};
class Solution {
public:
  bool hasCycle(ListNode *head) {
    if (head == nullptr)
      return false;
    if (head->next == nullptr)
      return false;
    ListNode *slow = head->next;
    ListNode *fast = head->next->next;
    while (slow != fast) {
      if (fast == nullptr || fast->next == nullptr)
        return false;
      slow = slow->next;
      fast = fast->next->next;
    }
    return true;
  }
};