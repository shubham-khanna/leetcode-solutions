class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        vector<bool> dp(n,false);
        dp[0] = true;
        for(int i=0;i<n;i++)
        {
            for(int j=1;j<=nums[i] and i+j<n;j++)
            {
                if(dp[i]==true)
                {
                      dp[i+j]=true;
                     if(i+j>=n-1) return true;
                }
            }
        }
        return dp[n-1];
    }
};