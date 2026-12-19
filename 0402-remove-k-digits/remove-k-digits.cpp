class Solution {
public:
    string removeKdigits(string num, int k) {
        stack<int> st;

        for(char c: num) {
            while (!st.empty() and k>0 and st.top() > c) {
                st.pop();
                k--;
            }

            if(!st.empty() || c != '0')
                st.push(c);
        }

        while(!st.empty() and k>0) {
            st.pop();
            k--;
        }

        if (st.empty()) {
            return "0";
        }
        
        string res = "";
        while(!st.empty()) {
            res += st.top();
            st.pop();
        }

        reverse(res.begin(), res.end());
        return res;
      
    }
};