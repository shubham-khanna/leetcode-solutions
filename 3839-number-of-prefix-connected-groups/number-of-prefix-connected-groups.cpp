class Solution {
public:
    int prefixConnected(vector<string>& words, int k) {
        int ans = 0;
        map<string, int> mp;

        for(auto word: words)
        {
            if(word.size()>=k) mp[word.substr(0,k)]++;   
        }
        for(auto it: mp)
        {
            if(it.second>1) ans++;
        }
        return ans;
        
    }
};