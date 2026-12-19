class Solution {
public:
    int maximumJumps(vector<int>& nums, int target) {
        
        int n = nums.size();

        vector<int> dp(n,-1e9);

        dp[0] = 0;

        for(int i = 0; i < n; i++){

            if(dp[i] < 0) continue;

            for(int j = i + 1; j < n; j++){

                int diff = nums[j] - nums[i];

                if(diff >= -target && diff <= target){

                    dp[j] = max(dp[j],dp[i] + 1);
                }
            }
        }

        if(dp[n - 1] < 0) return -1;

        return dp[n - 1];
    }
};