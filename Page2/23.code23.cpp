#include <queue>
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
  ListNode *mergeKLists(vector<ListNode *> &lists) {
    for (auto &node : lists)
      if (node)
        heap.push(node);
    ListNode *head = nullptr, *cur = nullptr;
    while (!heap.empty()) {
      auto top = heap.top();
      heap.pop();
      if (head == nullptr) {
        head = cur = top;
      } else {
        cur->next = top;
        cur = cur->next;
      }
      if (top->next) {
        heap.push(top->next);
      }
    }
    return head;
  }

private:
  struct cmp {
    bool operator()(const ListNode *a, const ListNode *b) {
      return a->val > b->val; // 小顶堆
    }
  };
  std::priority_queue<ListNode *, std::vector<ListNode *>, cmp> heap;
};