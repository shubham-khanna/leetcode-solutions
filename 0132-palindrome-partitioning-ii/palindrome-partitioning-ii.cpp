class Solution {
public:
    vector<int> dp;

    int minCut(string s) {
        int n = s.size();
        int end = n-1;
        dp.assign(n, -1);
        return findMinimumCut(s, 0, s.length() - 1);
        // dp.assign(n,0);
        // for (int start = end; start>=0; start--){
        //     if (start == end || isPalindrome(s, start, end)){
        //         dp[start]=0; continue;
        //     }
        //     int minimumCut = INT_MAX;
        //     for (int currentEndIndex = start; currentEndIndex <= end; currentEndIndex++) {
        //         if (isPalindrome(s, start, currentEndIndex)) {
        //             minimumCut = min(minimumCut, 1 + dp[currentEndIndex + 1]);
        //         }
        //     }
        //     dp[start] = minimumCut;
        // }
        // return dp[0];
    }

    int findMinimumCut(string &s, int start, int end) {
        // base condition
        if (start >= end || isPalindrome(s, start, end)) {
            return 0;
        }
        if (dp[start] != -1) return dp[start];

        int minimumCut = INT_MAX;
        for (int currentEndIndex = start; currentEndIndex <= end; currentEndIndex++) {
            if (isPalindrome(s, start, currentEndIndex)) {
                minimumCut = min(minimumCut, 1 + findMinimumCut(s, currentEndIndex + 1, end));
            }
        }
        return dp[start] = minimumCut;
    }

    bool isPalindrome(string &s, int start, int end) {
        while (start < end) {
            if (s[start++] != s[end--]) {
                return false;
            }
        }
        return true;
    }
};