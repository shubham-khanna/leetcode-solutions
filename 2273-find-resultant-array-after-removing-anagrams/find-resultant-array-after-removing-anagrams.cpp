class Solution {
public:
    bool isAnagram(string a, string b)
    {
        int f1[26]={0};
        int f2[26]={0};
        for(auto i: a)
        {
            f1[i-'a']++;
        }
        for(auto i: b)
        {
            f2[i-'a']++;
        }
        for(int i=0;i<26;i++)
        {
            if(f1[i]!=f2[i])
                return false;
        }
        return true;
    }
    vector<string> removeAnagrams(vector<string>& words) {
        int n = words.size();
        vector<string> res;
        res.push_back(words[0]);
        for(int i=1;i<words.size();i++)
        {
            if(isAnagram(words[i],words[i-1]))
            {
                continue;
            }
            else
            {
                res.push_back(words[i]);
            }
        }
        return res;
    }
};