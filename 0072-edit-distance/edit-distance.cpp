class Solution {
public:
    int f(int i,int j, string word1, string word2, vector<vector<int>> &dp)
    {
       if (i == 0) return j;
       if (j == 0) return i;

       if (dp[i][j] != - 1) return dp[i][j]; 

       if (word1[i-1] != word2[j-1]){
            int ins = f(i,j-1,word1,word2,dp);
            int del = f(i-1,j,word1,word2,dp);
            int rep = f(i-1,j-1,word1,word2,dp);

            return dp[i][j] = 1 + min(ins, min(del, rep));
       }
       else
        return dp[i][j] = f(i-1,j-1,word1,word2,dp);
    }
    int minDistance(string word1, string word2) {
        int n = word1.size();
        int m = word2.size();
        // vector<vector<int>> dp(n+1,vector<int>(m+1,-1));
        // return f(n,m,word1,word2,dp);
        vector<vector<int>> dp(n+1,vector<int>(m+1,0));

        for (int i = 0; i <= n; i++) dp[i][0] = i;
        for (int j = 0; j <= m; j++) dp[0][j] = j;

        for (int i = 1; i <= n; i++){
            for (int j = 1; j <= m; j++){
                if (word1[i-1] != word2[j-1]){
                    int ins = dp[i][j-1];
                    int del = dp[i-1][j];
                    int rep = dp[i-1][j-1];

                    dp[i][j] = 1 + min(ins, min(del, rep));
                }
                else
                    dp[i][j] = dp[i-1][j-1];
            }
        }
        return dp[n][m];
    }
};