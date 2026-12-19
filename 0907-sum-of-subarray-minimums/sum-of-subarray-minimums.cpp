class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        const int MOD = 1e9 + 7;
        stack<int> st;
        long sum = 0;

        for (int i = 0; i <= arr.size(); i++) {
            while (!st.empty() && (i == arr.size() || arr[st.top()] >= arr[i])) {
                int mid = st.top();
                st.pop();
                int left = st.empty() ? -1 : st.top();
                int right = i;

                long count = (mid - left) * (right - mid) % MOD;
                sum = (sum + (count * arr[mid]) % MOD) % MOD;
            }
            st.push(i);
        }
        return sum;
    }
};