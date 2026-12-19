class Solution {
public:
    int change(int amount, vector<int>& coins) {
        int n = coins.size();
        vector<vector<unsigned long long>> dp(n+1, vector<unsigned long long>(amount+1,0));
        for(int i=0;i<=n;i++)
        {
            dp[i][0]=1;
        }

        for (int i = 1; i<=n; i++){
            for(int j=1; j<=amount; j++){
                if (coins[i-1] <= j){
                    dp[i][j] = (unsigned long long)dp[i][j-coins[i-1]] + (unsigned long long)dp[i-1][j];
                }
                else dp[i][j] = dp[i-1][j];
            }
        }

        return dp[n][amount];

        // vector<vector<int>> dp(n+1, vector<int>(amount+1,-1));
        // return f(n, amount, coins, dp);
    }
    int f(int n, int amount, vector<int>& coins, vector<vector<int>>& dp){
        if (amount==0) return 1;
        if (n==0) return 0;

        if (dp[n][amount]!=-1) return dp[n][amount];

        if (coins[n-1] <= amount){
            return dp[n][amount] = f(n,amount-coins[n-1], coins,dp) + f(n-1,amount, coins,dp);
        }
        return dp[n][amount] =  f(n-1,amount, coins,dp);
    }
};