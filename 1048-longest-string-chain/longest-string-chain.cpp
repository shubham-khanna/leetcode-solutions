class Solution {
public:
    bool static compare(string &s1, string &s2)
    {
        return s1.size()<s2.size();
    }
    bool check(string &s1, string &s2) {
        if (s1.size() != s2.size() + 1) return false;
        int i = 0, j = 0;
        while (i < s1.size() && j < s2.size()) {
            if (s1[i] == s2[j]) {
                i++;
                j++;
            } else {
                i++;
            }
        }
        return j == s2.size();  // all of s2 was matched
    }
    int longestStrChain(vector<string>& words) {
        int n = words.size();
        int maxi = 1;
        vector<int> dp(n,1);
        // sorted the array with comparator for size
        sort(words.begin(),words.end(),compare);
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<i;j++)
            {
                // added a check method
                if(check(words[i],words[j]) and 1+dp[j]>dp[i])
                {
                    dp[i] = 1 + dp[j];
                }
            }
            maxi = max(maxi, dp[i]);
        }
        return maxi;
    }
};