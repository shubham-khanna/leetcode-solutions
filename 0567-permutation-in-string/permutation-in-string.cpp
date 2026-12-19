class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size()>s2.size())
            return false;
        
        int smap1[26] = {0};
        int smap2[26] = {0};
        int count = 0;
        
        for(int i=0;i<s1.length();i++)
        {
            smap1[s1[i]-'a']++;
            smap2[s2[i]-'a']++;
        }
        
        for(int i=0;i<26;i++)
        {
            if(smap1[i]==smap2[i])
            {
                count++;
            }
        }
        
        for(int i=0;i<s2.size()-s1.size();i++)
        {
            int l = s2[i]-'a';
            int r = s2[i+s1.size()]-'a';
            
            if(count==26)
                return true;
            
            smap2[r]++;
            if(smap2[r]==smap1[r])
                count++;
            else if(smap2[r]==smap1[r]+1)
                count--;
            
            smap2[l]--;
            if(smap2[l]==smap1[l])
                count++;
            else if(smap2[l]==smap1[l]-1)
                count--;
        
        }
        return count==26;
        
    }
};