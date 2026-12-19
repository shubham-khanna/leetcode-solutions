class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int sum = 0;
        for(auto num : nums)
        {
            sum += num;
        }
        if (sum%2 == 0)
        {
            return isSubsetSum(nums, sum/2);
        }
        return false;
    }

    bool isSubsetSum(vector<int>& arr, int sum) {
        // code here
        // return solve(arr, arr.size(), sum);
        
        int n = arr.size();
        vector<vector<bool>> dp(n + 1, vector<bool>(sum + 1, false));
        
        for (int i = 0; i <= n; i++) dp[i][0] = true;
    
        // Fill the dp table in bottom-up manner
        for (int i = 1; i <= n; i++) {
          
            for (int j = 1; j <= sum; j++) {
                if (j < arr[i - 1]) {
                    dp[i][j] = dp[i - 1][j]; 
                }
                else {
                    dp[i][j] = dp[i - 1][j] 
                    || dp[i - 1][j - arr[i - 1]];
                }
            }
        }
    
        return dp[n][sum];
        
    }
    bool solve(vector<int>& arr, int i, int j)
    {
        if (j == 0)
            return true;
        if (i == 0)
            return false;
            
        if (arr[i-1]<=j)
        {
            return solve(arr, i-1, j-arr[i-1]) || solve(arr, i-1, j);
        }
        return solve(arr, i-1, j);
    }
};