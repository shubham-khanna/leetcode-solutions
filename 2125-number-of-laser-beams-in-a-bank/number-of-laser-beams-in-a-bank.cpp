class Solution {
public:
    int numberOfBeams(vector<string>& bank) {
        vector<int> cnt;
        int ctr,i;
        for(auto s: bank)
        {
            ctr = 0;
            for(auto c: s)
            {
                if(c=='1') ctr++;
            }
            if(ctr>0) cnt.push_back(ctr);
        }
        int ans = 0;
        for( i=1;i<cnt.size();i++)
        {
            // cout<<i<<" "<< cnt[i]<<endl;
            ans+= cnt[i]*cnt[i-1];
        }
            // cout<<i<<" "<< cnt[i]<<endl;
        return ans;
    }
};