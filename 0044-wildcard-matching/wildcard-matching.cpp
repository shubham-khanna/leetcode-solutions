class Solution {
public:
    vector<vector<int>> dp;
    bool isMatch(string s, string p) {
        int n = s.size();
        int m = p.size();
        // dp.resize(n+1, vector<int>(m+1, -1));
        // return match(n,m,s,p);
        dp.resize(n+1, vector<int>(m+1, false));
        dp[0][0] = true;
        for (int j=1; j<=m; j++){
            if (p[j-1]=='*'){
                dp[0][j] = dp[0][j-1];
            }
        }

        for (int i=1; i<=n; i++){
            for (int j=1; j<=m; j++){
                if (s[i-1] == p[j-1] || p[j-1] == '?'){
                    dp[i][j] = dp[i-1][j-1];
                }
                if (p[j-1] == '*'){
                    dp[i][j] = dp[i-1][j] || dp[i][j-1];
                }
            }
        }
        return dp[n][m];
    }

    bool match(int i, int j, string s, string p){
        if (i == 0 and j == 0) return true;
        if (j == 0) return false;
        if (i == 0) return allStars(j,p);

        if (dp[i][j] != -1) return dp[i][j];

        if (s[i-1] == p[j-1] || p[j-1] == '?'){
            return dp[i][j] = match(i-1,j-1,s,p);
        }
        if (p[j-1] == '*'){
            return dp[i][j] = match(i-1,j,s,p) || match(i,j-1,s,p);
        }
        return dp[i][j] = false;
    }

    bool allStars(int j, string p){
        for (int k = 0; k < j; k++){
            if (p[k]!='*') return false;
        }
        return true;
    }
};