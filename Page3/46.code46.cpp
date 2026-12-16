#include <algorithm>
#include <vector>
using namespace std;
struct ListNode {
  int val;
  ListNode *next;
  ListNode() : val(0), next(nullptr) {}
  ListNode(int x) : val(x), next(nullptr) {}
  ListNode(int x, ListNode *next) : val(x), next(next) {}
};
class Solution {
public:
  ListNode *sortList(ListNode *head) {
    if (head == nullptr || head->next == nullptr)
      return head;
    std::vector<ListNode *> nodes;
    while (head != nullptr) {
      nodes.emplace_back(head);
      head = head->next;
    }
    std::sort(nodes.begin(), nodes.end(),
              [](ListNode *a, ListNode *b) { return a->val < b->val; });
    ListNode *cur = nullptr;
    head = nullptr;
    for (auto &node : nodes) {
      if (head == nullptr) {
        head = node;
        cur = node;
      } else {
        cur->next = node;
        cur = cur->next;
      }
    }
    cur->next = nullptr;
    return head;
  }
};