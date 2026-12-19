class Solution {
public:
    void dfs(vector<int>& arr, int id,  int d, int n, vector<int>& dp) {
        if (dp[id]!=-1) return; 
        dp[id] = 1;
        for (int i = id - 1; i >= 0 && id - i <= d && arr[id] > arr[i]; --i) {
            dfs(arr, i, d, n, dp);
            dp[id] = max(dp[id], dp[i] + 1);
        }
        for (int i = id + 1; i < n && i - id <= d && arr[id] > arr[i]; ++i) {
            dfs(arr, i, d, n, dp);
            dp[id] = max(dp[id], dp[i] + 1);
        }

    }
    int maxJumps(vector<int>& arr, int d) {
        int n = arr.size();
        int ans = 0;
        vector<int> dp(n, -1);
        for (int i = 0; i< n; i++) {
            dfs(arr, i, d, n, dp);
        }
        return *max_element(dp.begin(), dp.end());
    }
};