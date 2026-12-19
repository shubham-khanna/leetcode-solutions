class Solution {
public:
    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
        int N = pushed.size();
        stack<int> stack;

        int j = 0;
        for (int x: pushed) {
            stack.push(x);
            while (!stack.empty() && stack.top() == popped[j]) {
                // cout<<"popped "<<stack.top()<<endl;
                stack.pop();
                j++;
            }
        }

        return j == N;
    }
};