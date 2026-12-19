class Solution {
public:
    int firstUniqChar(string s) {
        map<char,int> m;
        for(int i=0;i<s.size();i++)
        {
            if(m.find(s[i])==m.end())
            {
                m[s[i]]=i;
            }
            else
            {
                m[s[i]]=-1;
            }
        }
        int minm = INT_MAX;
        for(auto a:m)
        {
            if(a.second>-1)
            {
                minm = min(minm,a.second);
            }
        }
        return minm==INT_MAX?-1:minm;
    }
};