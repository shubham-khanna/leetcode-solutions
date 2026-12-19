class Solution:
    def minimumDeleteSum(self, s1: str, s2: str) -> int:
        dp = [[0 for j in range(len(s2)+1)] for i in range(len(s1)+1)]
        for i in range(1,len(s1)+1):
            for j in range(1,len(s2)+1):
                val = dp[i-1][j-1]+ord(s1[i-1]) if s1[i-1] == s2[j-1] else 0
                dp[i][j] = max([val, dp[i-1][j],dp[i][j-1]])
        return sum([ord(c) for c in s1]) + sum([ord(c) for c in s2]) - 2*dp[-1][-1]        