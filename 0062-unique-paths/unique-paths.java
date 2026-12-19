class Solution {
    public int f(int i,int j,int[][] dp)
    {
        if(i==0 && j==0) return 1;
        if(i<0 || j<0) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        int left = f(i-1,j,dp);
        int top = f(i,j-1,dp);
        return dp[i][j] = left+top;
    }
    public int uniquePaths(int m, int n) {
        int dp[][] = new int[m][n];
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                dp[i][j]=-1;
            }
        }
        return f(m-1,n-1,dp);
        // for(int i=0;i<m;i++) {
        //     for(int j=0;j<n;j++) {
        //         if(i==0 && j==0){
        //             dp[i][j] = 1;
        //         } else {
        //             int left = 0;
        //             if(i>0) left+= dp[i-1][j];
        //             int top = 0;
        //             if(j>0) top += dp[i][j-1];
        //             dp[i][j] = left+top;
        //         }
        //     }
        // }
        // return dp[m-1][n-1];
    }
}

// class Solution {
// public:

//     int uniquePaths(int m, int n) {
//         // vector<vector<int>> dp(m,vector<int>(n,-1));
//         // return f(m-1,n-1,dp);
//         vector<vector<int>> dp(m,vector<int>(n,0));
//         for(int i=0;i<m;i++) {
//             for(int j=0;j<n;j++) {
//                 if(i==0 and j==0){
//                     dp[i][j] = 1;
//                 } else {
//                     int left = 0;
//                     if(i>0) left+= dp[i-1][j];
//                     int top = 0;
//                     if(j>0) top += dp[i][j-1];
//                     dp[i][j] = left+top;
//                 }
//             }
//         }
//         return dp[m-1][n-1];
//     }
// };