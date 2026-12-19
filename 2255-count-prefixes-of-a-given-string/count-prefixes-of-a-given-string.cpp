class Solution {
public:
    bool isPrefix(string s, string p)
    {
        int n = s.size();
        int m = s.size();
        int i =0;
        int j = 0;
        while(i<n and i<m)
        {
            if(s[i]!=p[j])
            {
                return false;
            }
            i++;
            j++;
        }
        return true;
    }
    int countPrefixes(vector<string>& words, string s) {
        int maxm = 0;
        
            int cnt = 0;
            for(auto j: words)
            {
                if(isPrefix(j,s))
                {
                    cnt++;
                }
            }
        return cnt;
    }
};