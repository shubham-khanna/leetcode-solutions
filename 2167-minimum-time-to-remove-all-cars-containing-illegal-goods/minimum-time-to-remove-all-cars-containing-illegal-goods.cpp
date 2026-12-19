class Solution {
public:
    int minimumTime(string s) {
        int sz = s.size();
        int res = sz;
        int cost_left = 0;
        
        //right vector vr[sz]=0;
        vector<int> vr(sz+1);
        for(int i=sz-1;i>=0;i--)
        {
            vr[i]=min(vr[i+1]+(s[i]=='1')*2,sz-i);
        }
        
        for(int i=0;i<sz;i++)
        {
            if(s[i]=='1')
                cost_left = min(cost_left+2,i+1);
            res = min(res,cost_left+vr[i+1]);
        }
        return res;
    }
};