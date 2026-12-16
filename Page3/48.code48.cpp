#include <stack>
class MyQueue {
public:
  MyQueue() {}

  void push(int x) { stack1.push(x); }

  int pop() {
    if (stack2.empty()) {
      while (!stack1.empty()) {
        int top = stack1.top();
        stack1.pop();
        stack2.push(top);
      }
    }
    int top = stack2.top();
    stack2.pop();
    return top;
  }

  int peek() {
    if (stack2.empty()) {
      while (!stack1.empty()) {
        int top = stack1.top();
        stack1.pop();
        stack2.push(top);
      }
    }
    return stack2.top();
  }

  bool empty() { return stack1.empty() && stack2.empty(); }

private:
  std::stack<int> stack1;
  std::stack<int> stack2;
};