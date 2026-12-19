class Solution {
public:
    int rearrangeCharacters(string s, string target) {
        int cnt1[26] = {0};
        int cnt2[26] = {0};
        for(auto c: target)
        {
            cnt1[c-'a']++;
        }
        for(auto c: s)
        {
            cnt2[c-'a']++;
        }
        bool flag = true;
        int minm = INT_MAX;
        for(int i=0;i<26;i++)
        {
            if(cnt1[i]>0)
            {
                if(cnt2[i]>=cnt1[i])
                {
                    minm = min(minm,cnt2[i]/cnt1[i]);
                }
                else
                {
                    flag = false;
                    break;
                }
            }
        }
        if(flag)
        {
            return minm;
        }
        else
        {
            return 0;
        }
    }
};