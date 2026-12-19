class Solution {
public:
    string mapWordWeights(vector<string>& words, vector<int>& weights) {
        string res = "";
        for(auto word: words)
        {
            int wt = 0;
             for(auto ch: word)
             {
                wt += weights[ch-'a'];
             }
            res += 'z' - (wt%26);
        }
        return res;
    }
};