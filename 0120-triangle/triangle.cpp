class Solution {
public:
    int f(int i,int j, vector<vector<int>>& triangle,vector<vector<int>> &dp)
    {
        // base case
        if (i == triangle.size()-1) return triangle[i][j];

        if (dp[i][j] != -1) return dp[i][j];

        int dg = triangle[i][j] + f(i+1,j+1,triangle,dp);
        int dn = triangle[i][j] + f(i+1,j,triangle,dp);

        return dp[i][j] = min(dg,dn);
    }
    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();
        // vector<vector<int>> dp(n,vector<int>(n,-1));
        // return f(0,0,triangle,dp);
        vector<vector<int>> dp(n,vector<int>(n,0));

        for(int j=0;j<n;j++){
            dp[n-1][j] = triangle[n-1][j];
        }

        for (int i = n-2; i>=0; i--){
            for(int j = i; j>=0; j--){
                int dg = triangle[i][j] + dp[i+1][j+1];
                int dn = triangle[i][j] + dp[i+1][j];
                dp[i][j] = min(dg,dn);
            }
        }
        return dp[0][0];
    }
};