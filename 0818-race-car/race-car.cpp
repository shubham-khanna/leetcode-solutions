class Solution {
public:
    int f(int i,vector<int> &dp)
    {
        if(dp[i]!=-1) return dp[i];
        
        dp[i] = INT_MAX;
        
        int m = 1, j=1;
        for(;j<i;j=(1<<++m)-1)
        {
            for(int q=0, p=0; p<j; p=(1<<++q)-1)
            {
                dp[i] = min(dp[i],m+1+q+1+f(i-(j-p),dp));
            }
        }
        return dp[i] = min(dp[i], m + (j==i ? 0 : 1 + f(j-i,dp)));
    }
    int racecar(int target) {
        // vector<int> dp(target+1,-1);
        // return f(target,dp);
        vector<int> dp(target+1,0);
        
        for(int i=1; i<=target; i++)
        {
            dp[i] = INT_MAX;
            int m = 1, j=1;
            for(;j<i;j=(1<<++m)-1)
            {
                for(int q=0, p=0; p<j; p=(1<<++q)-1)
                {
                    dp[i] = min(dp[i],m+1+q+1+dp[i-(j-p)]);
                }
            }
            dp[i] = min(dp[i], m + (j==i ? 0 : 1 + dp[j-i]));
        }
        return dp[target];
    }
};


