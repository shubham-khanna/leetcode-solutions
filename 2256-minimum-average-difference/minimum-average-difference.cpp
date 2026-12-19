class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        
        vector<long long int> pre(n,0), suf(n,0);
        
        for(int i=0;i<n;i++)
        {
            if(i==0)
            {
                pre[i] = nums[i];
            }
            else
            {
                pre[i] = nums[i]+pre[i-1];
            }
            // cout<<i<<" "<<pre[i]<<endl;
        }
                
        
        for(int i=n-1;i>=0;i--)
        {
            if(i==n-1)
            {
                suf[i] = 0;
            }
            else
            {
                suf[i] = nums[i+1]+suf[i+1];
            }
        }
        
        int minm = INT_MAX;
        int maxi = -1;
        for(int i=0;i<n;i++)
        {
            int t;
            // cout<<pre[i] <<" "<<suf[i]<<endl;
            if(i==n-1)  t = abs((pre[i]/(i+1)) - 0);
            else  t = abs((pre[i]/(i+1)) - (suf[i]/(n-i-1)));
            if(t<minm)
            {
                minm = t;
                maxi = i;
            }
        }
        return maxi;
        
    }
};