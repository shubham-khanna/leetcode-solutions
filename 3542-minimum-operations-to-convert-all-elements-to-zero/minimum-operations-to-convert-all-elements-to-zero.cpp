#include <vector>
#include <stack>
using namespace std;

class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size(), ops = 0;
        stack<int> st;
        for (int x : nums) {
            // Pop all heights strictly greater than current
            while (!st.empty() && st.top() > x) {
                st.pop();
            }
            // If current is positive and strictly greater than stack top, it's a new segment
            if (x > 0 && (st.empty() || st.top() < x)) {
                st.push(x);
                ++ops;
            }
            // If x==0 or x==st.top(), do nothing
        }
        return ops;
    }
};
