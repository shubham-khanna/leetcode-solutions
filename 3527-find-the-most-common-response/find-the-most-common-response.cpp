class Solution {
public:
    string findCommonResponse(vector<vector<string>>& responses) {
        vector<set<string>> unique(responses.size());
        map<string,int> freq;
        
        for (int i=0;i<responses.size();i++)
        {
            for(auto word: responses[i]) {
                unique[i].insert(word);
            }
        }

        for (int i=0;i<responses.size();i++)
        {
            for(auto word: unique[i]) {
                freq[word]++;
            }
        }
        int maxf = INT_MIN;
        string ans;
        for(auto e: freq) {
             if (e.second > maxf) {
                 maxf = e.second;
                 ans = e.first;
             }
        }
        return ans;
    }
};