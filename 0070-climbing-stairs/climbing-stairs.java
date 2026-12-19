class Solution {
    //recursive
    //optimized code
    public int climbStairs(int n) {
        // System.out.println(n);
        int dp[] = new int[n+1];
        for(int i=0;i<=n;i++) dp[i] = -1;
        return solve(dp,n);
    }
    public int solve(int[] dp, int n) {
        if ( n <= 2) return n;
        if (dp[n]!= -1) return dp[n];

        // int left = 0;
        // if (dp[n-1]!= -1) return dp[n-1];
        // int right = 0;
        // if (dp[n-]!= -1) return dp[n-1];
        
        return dp[n] = solve(dp,n-1) + solve(dp,n-2);
    }
}