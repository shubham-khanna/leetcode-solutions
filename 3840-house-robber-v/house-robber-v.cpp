class Solution {
public:
    long long fun(vector<int>& nums, vector<int>& colors, int cur, int prev)
    {
        if(cur >= nums.size())
        {
            return 0;
        }

        long long pick = 0;
        long long not_pick = 0;
        if(prev == -1 || cur - prev > 1 || colors[prev] != colors[cur]){
            pick = nums[cur] + fun(nums,colors, cur+1, cur);
        }
        not_pick = fun(nums,colors, cur+1, prev);    
        return max(pick, not_pick);
    }
    long long rob(vector<int>& nums, vector<int>& colors) {
        // return fun(nums,colors,0,-1);
        int n = nums.size();
        if (n==0) return 0;
        vector<vector<long long>> dp(n, vector<long long>(2,0));

        dp[0][0] = 0;
        dp[0][1] = nums[0];

        for(int i=1;i<n;i++)
        {
            dp[i][0] = max(dp[i-1][0], dp[i-1][1]);
            dp[i][1] = nums[i] + dp[i-1][0];
            if (colors[i] != colors[i-1])
            {
                dp[i][1] = max(dp[i][1], nums[i] + dp[i-1][1]);
            }
        }

        return max(dp[n-1][0], dp[n-1][1]);
    }
};