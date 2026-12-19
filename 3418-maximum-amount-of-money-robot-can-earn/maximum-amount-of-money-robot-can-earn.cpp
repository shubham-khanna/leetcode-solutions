class Solution {
public:
    int n, m;
    vector<vector<vector<int>>> dp;

    int fn(vector<vector<int>>& coins, int i, int j, int x) {
        if (i == n || j == m) return -1e9;

        if (i == n - 1 && j == m - 1) {
            if (coins[i][j] < 0 && x > 0) return 0;
            return coins[i][j];
        }

        if (dp[i][j][x] != INT_MIN) return dp[i][j][x];

        int ans = -1e9;

        // Move Down
        if (coins[i][j] >= 0) {
            ans = max(ans, coins[i][j] + fn(coins, i + 1, j, x));
        } else {
            ans = max(ans, coins[i][j] + fn(coins, i + 1, j, x));
            if (x > 0)
                ans = max(ans, fn(coins, i + 1, j, x - 1));
        }

        // Move Right
        if (coins[i][j] >= 0) {
            ans = max(ans, coins[i][j] + fn(coins, i, j + 1, x));
        } else {
            ans = max(ans, coins[i][j] + fn(coins, i, j + 1, x));
            if (x > 0)
                ans = max(ans, fn(coins, i, j + 1, x - 1));
        }

        return dp[i][j][x] = ans;
    }

    int maximumAmount(vector<vector<int>>& coins) {
        n = coins.size();
        m = coins[0].size();

        dp.assign(n, vector<vector<int>>(m, vector<int>(3, INT_MIN)));

        return fn(coins, 0, 0, 2);
    }
};