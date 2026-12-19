class Solution {
public:
    vector<vector<int>> dp; // Memoization table

    bool isMatch(string s, string p) {
        int n = s.size(), m = p.size();
        // dp.assign(n + 1, vector<int>(m + 1, -1)); // Initialize DP table
        // return fun(s, p, n, m);
        vector<vector<bool>> dp(n + 1, vector<bool>(m + 1, false));

        // Base case: Empty pattern matches empty string
        dp[0][0] = true;

        // Fill first row (pattern matching empty string)
        for (int j = 2; j <= m; j += 2) {
            if (p[j - 1] == '*') dp[0][j] = dp[0][j - 2]; 
        }

        // Fill DP table bottom-up
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                if (s[i - 1] == p[j - 1] || p[j - 1] == '.') {
                    dp[i][j] = dp[i - 1][j - 1]; // Direct match
                } else if (p[j - 1] == '*') {
                    // Ignore '*' (zero occurrence) OR Use '*' if previous char matches
                    dp[i][j] = dp[i][j - 2] || ((s[i - 1] == p[j - 2] || p[j - 2] == '.') && dp[i - 1][j]);
                }
            }
        }

        return dp[n][m]; // Final answer
    }

    bool fun(string &s, string &p, int i, int j) {
        if (i == 0 && j == 0) return true; // Both strings are fully matched
        if (j == 0) return false; // Pattern exhausted but text remains
        if (dp[i][j] != -1) return dp[i][j]; // Return memoized result

        if (i > 0 && (s[i - 1] == p[j - 1] || p[j - 1] == '.')) {
            return dp[i][j] = fun(s, p, i - 1, j - 1);
        }

        if (p[j - 1] == '*') {
            bool ignoreStar = fun(s, p, i, j - 2); // Ignore "*"
            bool useStar = (i > 0 && (s[i - 1] == p[j - 2] || p[j - 2] == '.')) && fun(s, p, i - 1, j);
            return dp[i][j] = ignoreStar || useStar;
        }

        return dp[i][j] = false; // Mismatch case
    }
};
