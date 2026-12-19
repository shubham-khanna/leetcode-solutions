class Solution {
public:
    int countVowelStrings(int n) {
        vector<vector<int>> memo(n+1, vector<int>(6, 0));
        return countVowelStringUtil(n, 5, memo);
    }

    int countVowelStringUtil(int n, int vowels, vector<vector<int>> &memo) {
        if (n == 1)
            return vowels;
        if (vowels == 1)
            return 1;
        if (memo[n][vowels] != 0)
            return memo[n][vowels];
        int res = countVowelStringUtil(n - 1, vowels, memo) +
                countVowelStringUtil(n, vowels - 1, memo);
        memo[n][vowels] = res;
        return res;
    }    
};
