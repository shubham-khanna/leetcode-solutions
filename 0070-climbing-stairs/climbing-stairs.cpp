class Solution {
public:
    int climbStairs(int n) {
        vector<int> dp(n+1,0);
        dp[0] = 1;
        dp[1] = 1;
        for(int i=2; i<=n;i++) dp[i] = dp[i-1]+dp[i-2];
        return dp[n];
    }
    int f(int i, vector<int>& dp){
        if (i<=1) return 1;
        if (dp[i] != -1) return dp[i];
        int step1 = f(i-1,dp);
        int step2 = f(i-2,dp);
        return dp[i] = step1 + step2;
    }
};