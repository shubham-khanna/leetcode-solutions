class Solution {
public:
    int f(int i, int j, int m, int n, vector<vector<int>>& matrix, vector<vector<int>>& dp)
    {
        // base cases
        if (j<0 or j>=n) return 10e8; //INF
        if (i == 0) return matrix[0][j]; 

        if (dp[i][j] != -1) return dp[i][j];
        
        int dl =  matrix[i][j] + f(i-1,j-1,m,n,matrix,dp);
        int dn = matrix[i][j] + f(i-1,j,m,n,matrix,dp);
        int dr = matrix[i][j] +f(i-1,j+1,m,n,matrix,dp);
        return dp[i][j] = min(dl,min(dn,dr));
    }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        // vector<vector<int>> dp(m, vector<int>(n,-1));
        int ans = 10e8;
        // for(int j=0;j<n;j++)
        // {
        //     ans = min(ans, f(m-1, j, m, n, matrix, dp));
        // }
        vector<vector<int>> dp(m, vector<int>(n,0));
        // base case
        for(int j=0;j<n;j++)
        {
            dp[0][j] = matrix[0][j];
        }
        for (int i=1;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                int ld = matrix[i][j];
                if(j>0) ld += dp[i-1][j-1];
                else ld = 1e9;
                
                int up = matrix[i][j] + dp[i-1][j];
                
                int rd = matrix[i][j];
                if(j<m-1) rd += dp[i-1][j+1];
                else rd = 1e9;
                
                dp[i][j] = min(ld,min(up,rd));
            }
        }
        for(int j=0;j<n;j++)
        {
            ans = min(ans, dp[m-1][j]);
        }
        return ans;
    }
};