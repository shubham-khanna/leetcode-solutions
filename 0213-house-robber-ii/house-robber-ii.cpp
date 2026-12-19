class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return nums[0];
        vector<int> temp1,temp2;
        for(int i=0;i<n;i++)
        {
            if(i!=0) temp1.push_back(nums[i]);
            if(i!=n-1) temp2.push_back(nums[i]);
        }
        return max(rob_simple(temp1),rob_simple(temp2));
    }
    int rob_simple(vector<int>& nums) {
        int n = nums.size();
        // vector<int> dp(n,-1);
        // return f(n-1,nums,dp);
        vector<int> dp(n,0);
        // int prev1 = nums[0];
        // int prev2 = 0;
        dp[0] = nums[0];
        for(int i=1;i<n;i++)
        {
            int pick = nums[i];
            if(i>1) pick +=dp[i-2];
            int not_pick = 0 + dp[i-1];
            dp[i] = max(pick,not_pick);
            // int cur =  max(pick,not_pick);
            // prev2 = prev1;
            // prev1 = cur;
        }
        return dp[n-1];
    }
};