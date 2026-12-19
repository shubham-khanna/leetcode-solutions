class Solution {
    public int change(int amount, int[] coins) {
        int n = coins.length;
        int[] dp = new int[amount + 1]; // default 0 initialized
        dp[0] = 1; // if nothing to change not select any coin is one way
        for (int i = 0; i < n; i++) {
            for (int j = coins[i]; j <= amount; j++) { // iterate j for all coins[i]
                dp[j] += dp[j - coins[i]]; // selecting the coins[i - 1] for amount j
            }
        }

        return dp[amount];
    }
}