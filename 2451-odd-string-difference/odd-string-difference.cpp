class Solution {
public:
    string oddString(vector<string>& words) {
        
        map<vector<int>,int> m;
        map<vector<int>,string> ms;
        for(auto word: words)
        {
            vector<int> vec;
            for(int i=1;i<word.size();i++)
            {
                vec.push_back(word[i]-word[i-1]);
            }
            m[vec]++;
            ms[vec] = word;
        }
        for(auto i: m)
        {
            if(i.second == 1)
            {
                return ms[i.first];
            }
        }
        return "";
    }
};