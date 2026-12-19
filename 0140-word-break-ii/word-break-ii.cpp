class Solution {
public:
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> wordSet(wordDict.begin(),wordDict.end());
        // unordered_map<string,vector<string>> memo;
        // return dfs(s,wordSet, memo);
        int n = s.length();
        vector<vector<string>> dp(n + 1);
        dp[0] = {""}; // Base case: empty string can be segmented as an empty list

        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < i; j++) {
                string word = s.substr(j, i - j);
                if ( wordSet.count(word)) {
                    for (const string& sentence : dp[j]) {
                        dp[i].push_back(sentence.empty() ? word : sentence + " " + word);
                    }
                }
            }
        }

        return dp[n]; // All possible sentences
    }

    vector<string> dfs(string remainingStr, unordered_set<string>& wordSet,  unordered_map<string,vector<string>>& memo)
    {
       if (memo.count(remainingStr)) return memo[remainingStr];

       if (remainingStr.empty()) return {""};

       vector<string> results;
       for (int i = 1; i <= remainingStr.length(); i++) {
           string currentWord = remainingStr.substr(0,i);
           if (wordSet.count(currentWord))
           {
                for(auto nextWord: dfs(remainingStr.substr(i), wordSet, memo)) 
                {
                    results.push_back(currentWord + (nextWord.empty() ? "" : " ") + nextWord);
                }
           }
       }
       memo[remainingStr] = results;
       return results;
    }
};