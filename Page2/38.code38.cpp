struct ListNode {
  int val;
  ListNode *next;
  ListNode() : val(0), next(nullptr) {}
  ListNode(int x) : val(x), next(nullptr) {}
  ListNode(int x, ListNode *next) : val(x), next(next) {}
};
class Solution {
public:
  ListNode *detectCycle(ListNode *head) {
    if (head == nullptr || head->next == nullptr)
      return nullptr;
    auto slow = head->next;
    auto fast = head->next->next;
    while (fast != nullptr && slow != fast) {
      slow = slow->next;
      fast = fast->next == nullptr ? nullptr : fast->next->next;
    }
    if (fast == nullptr)
      return nullptr;
    fast = head;
    while (fast != slow) {
      slow = slow->next;
      fast = fast->next;
    }
    return fast;
  }
};