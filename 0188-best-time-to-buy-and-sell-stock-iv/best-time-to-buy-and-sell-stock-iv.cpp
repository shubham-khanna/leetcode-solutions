class Solution {
public:
    int f(int idx,int tran, vector<int>& prices, int n, int k, vector<vector<int>>& dp)
    {
        if(idx==n || tran==2*k) return 0;
        if(dp[idx][tran]!=-1) return dp[idx][tran];
        if(tran%2==0) //buy
        {
            return dp[idx][tran] = max(-prices[idx] + f(idx+1,tran+1,prices,n,k,dp) , 0 + f(idx+1,tran,prices,n,k,dp) );
        }
        else
        {
            return dp[idx][tran] = max(prices[idx] + f(idx+1,tran+1,prices,n,k,dp) , 0 + f(idx+1,tran,prices,n,k,dp) );
        }
    }
    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();
        // vector<vector<int>> dp(n, vector<int>(2*k,-1));
        // return f(0,0,prices,n,k,dp);
        vector<vector<int>> dp(n+1, vector<int>(2*k+1,0));
        for(int idx = n-1;idx >= 0;idx--)
        {
            for(int tran = 2*k-1; tran >=0; tran--)
            {
                 if(tran%2==0) //buy
                {
                     dp[idx][tran] = max(-prices[idx] + dp[idx+1][tran+1] , 0 + dp[idx+1][tran]);
                }
                else
                {
                     dp[idx][tran] = max(prices[idx] + dp[idx+1][tran+1] , 0 + dp[idx+1][tran]);
                }
            }
        }
        return dp[0][0];
    }
};