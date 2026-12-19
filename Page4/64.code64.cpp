#include <stack>
class MinStack {
public:
  MinStack() {}

  void push(int value) {
    stack.push(value);
    if (minstack.empty() || minstack.top() >= value)
      minstack.push(value);
    else {
      minstack.push(minstack.top());
    }
  }

  void pop() {
    if (!stack.empty()) {
      stack.pop();
      minstack.pop();
    }
  }

  int top() { return stack.top(); }

  int getMin() { return minstack.top(); }

private:
  std::stack<int> stack;
  std::stack<int> minstack;
};