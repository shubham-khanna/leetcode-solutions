class Solution {
public:
    int f(int i,int j, vector<vector<int>>& obstacleGrid, vector<vector<int>>& dp)
    {
        if(i>=0 and j>=0 and obstacleGrid[i][j]) return 0;
        if(i==0 and j==0) return 1;
        if(i<0 or j<0) return 0;

        if(dp[i][j]!=-1) return dp[i][j];
        int left = f(i-1,j,obstacleGrid,dp);
        int top = f(i,j-1,obstacleGrid,dp);
        return dp[i][j] = left+top;
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();
        // vector<vector<int>> dp(m,vector<int>(n,-1));
        // return f(m-1,n-1,obstacleGrid,dp);

        vector<vector<int>> dp(m,vector<int>(n,0));
        for(int i=0;i<m;i++) {
            for(int j=0;j<n;j++) {
                if (obstacleGrid[i][j] == 1)
                {
                    dp[i][j] = 0;
                }
                else if (i == 0 and j==0)
                {
                    dp[i][j] = 1;
                }
                else
                {
                    int left = 0;
                    if (j>0) left += dp[i][j-1];
                    int top = 0;
                    if (i>0) top += dp[i-1][j];
                    dp[i][j] = top + left;
                }
            }
            
        }
        return dp[m-1][n-1];
    }
};

