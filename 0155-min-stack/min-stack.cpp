class MinStack {
private:
    std::stack<int> stack;
    std::stack<std::pair<int, int>> minStack;

public:
    MinStack() {}

    void push(int x) {
        stack.push(x);
        if (minStack.empty() || x < minStack.top().first) {
            minStack.push({x, 1});
        }
        else if (x == minStack.top().first) {
            minStack.top().second++;
        }
    }

    void pop() {
        if (stack.top() == minStack.top().first) {
            minStack.top().second--;
        }
        if (minStack.top().second == 0) {
            minStack.pop();
        }
        stack.pop();
    }

    int top() { return stack.top(); }

    int getMin() { return minStack.top().first; }
};