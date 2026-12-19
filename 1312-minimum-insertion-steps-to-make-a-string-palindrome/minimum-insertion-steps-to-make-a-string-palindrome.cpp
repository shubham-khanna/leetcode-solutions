class Solution {
public:
    int lps(string x, string y, int n, int m,vector<vector<int>> dp)
    {
        if(n == 0|| m == 0) return 0;
        if(dp[n][m]!=-1) return dp[n][m];
        if(x[n-1]==y[m-1]) return dp[n][m] = 1+lps(x,y,n-1,m-1,dp);
        else return dp[n][m] = max(lps(x,y,n-1,m,dp),lps(x,y,n,m-1,dp));
    }
    int longestPalindromeSubseq(string s) {
        string r = s;
        reverse(s.begin(), s.end());
        int n = s.size();
        // vector<vector<int>> dp(n+1,vector<int>(n+1,-1));
        // return lps(s,r,n,n,dp);
        vector<vector<int>> dp(n+1,vector<int>(n+1,0));
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=n;j++)
            {
                if(s[i-1]==r[j-1])  dp[i][j] = 1+dp[i-1][j-1];
                else dp[i][j] =  max(dp[i][j-1],dp[i-1][j]);
            }
        }
        return dp[n][n];

    }

    int minInsertions(string s) {
        return s.size() - longestPalindromeSubseq(s);
    }
};