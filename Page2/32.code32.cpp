struct ListNode {
  int val;
  ListNode *next;
  ListNode() : val(0), next(nullptr) {}
  ListNode(int x) : val(x), next(nullptr) {}
  ListNode(int x, ListNode *next) : val(x), next(next) {}
};
class Solution {
public:
  ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
    int n = 0, m = 0;
    auto curA = headA, curB = headB;
    while (curA != nullptr) {
      n++;
      curA = curA->next;
    }
    while (curB != nullptr) {
      m++;
      curB = curB->next;
    }
    curA = headA, curB = headB;
    if (n > m) {
      for (int i = 0; i < n - m; i++)
        curA = curA->next;
    } else {
      for (int i = 0; i < m - n; i++)
        curB = curB->next;
    }
    while (curA != curB) {
      curA = curA->next;
      curB = curB->next;
    }
    return curA;
  }
};