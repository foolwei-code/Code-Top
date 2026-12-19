struct ListNode {
  int val;
  ListNode *next;
  ListNode() : val(0), next(nullptr) {}
  ListNode(int x) : val(x), next(nullptr) {}
  ListNode(int x, ListNode *next) : val(x), next(next) {}
};
class Solution {
public:
  ListNode *trainingPlan(ListNode *head, int cnt) {
    ListNode *first = head, *last = head;
    for (int i = 0; i < cnt - 1; i++) {
      if (last != nullptr)
        last = last->next;
      else
        return nullptr;
    }
    while (last->next != nullptr) {
      first = first->next;
      last = last->next;
    }
    return first;
  }
};