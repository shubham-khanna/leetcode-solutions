class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        stack<int> st;
        int n = nums.size();
        int left = n, right = 0;
        
        // Find the left boundary of unsorted subarray. 222221
        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[st.top()] > nums[i]) {
                left = min(left, st.top());
                st.pop();
            }
            st.push(i);
        }
        
        st = stack<int>(); // Clear the stack
        
        // Find the right boundary of unsorted subarray
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] < nums[i]) {
                right = max(right, st.top());
                st.pop();
            }
            st.push(i);
        }
        cout<<left<<" "<<right<<endl;
        return right > left ? right - left + 1 : 0;
    }
};