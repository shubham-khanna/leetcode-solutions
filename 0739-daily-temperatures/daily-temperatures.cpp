class Solution {
public:
// Monotonic stack — next warmer day
// Time: O(n), Space: O(n)
vector<int> dailyTemperatures(vector<int>& temps) {
    int n = temps.size();
    vector<int> res(n, 0);
    stack<int> st; // indices of decreasing temps
    for (int i = 0; i < n; i++) {
        while(!st.empty() and temps[st.top()] < temps[i]) {
            res[st.top()] = i - st.top();
            st.pop();
        }
        st.push(i);
    }
    return res;
}
};