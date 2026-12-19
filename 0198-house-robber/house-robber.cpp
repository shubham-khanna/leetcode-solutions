class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        // vector<int> dp(n, -1);
        // return util(n-1, nums, dp); 
        // vector<int> dp(n, 0);
        int prev2 = 0;
        int prev1 = nums[0];
        // dp[0] = nums[0];
        for (int i = 1; i < n; i++) {
            int take = nums[i] + prev2;
            int not_take = prev1;
            int curr = max(take, not_take);
            prev2 = prev1;
            prev1 = curr;
        }
        return prev1;
    }  
private:
    int util(int idx, vector<int>& nums, vector<int>& dp) {
        if (idx == 0) return nums[0];
        if (idx < 0) return 0;
        if (dp[idx]!=-1) return dp[idx];
        int take = nums[idx] + util(idx-2, nums, dp);
        int not_take =  util(idx-1, nums, dp);
        return dp[idx] = max(take, not_take);
    }
};