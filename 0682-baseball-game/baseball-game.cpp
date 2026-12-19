class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> stack;
        for(auto op: operations)
        {
            if (op == "+")
            {
                int top = stack.top();
                stack.pop();
                int newtop = top + stack.top();
                stack.push(top);
                stack.push(newtop);
            }
            else if(op == "D")
            {
                stack.push(2*stack.top());
            }
            else if (op == "C")
            {
                stack.pop();
            }
            else
            {
                stack.push(stoi(op));
            }
        }
        int ans = 0;
        while(!stack.empty())
        {
            ans += stack.top();
            stack.pop();
        }
        return ans;
    }
};