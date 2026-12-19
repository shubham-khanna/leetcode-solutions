class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int n = nums.size();
        int presum[n];
        
        for(int i=0;i<n;i++)
        {
            presum[i]=0;
        }
        
        int csum = 0;
        for(int i=0;i<n;i++)
        {
            presum[i] = csum;
            csum += nums[i];
        }
        
        // csum=0;
        // for(int i=n-1;i>=0;i++)
        // {
        //     pastsum[i] = csum;
        //     csum += pastsum[i];
        // }
        
        for(int i=0;i<n;i++)
        {
            //cout<<i<<" "<<presum[i]<<" "<<presum[n-1]+nums[n-1]-presum[i]-nums[i]<<endl;
            if(presum[i] == presum[n-1]+nums[n-1]-presum[i]-nums[i])
            {
                return i;
            }
        }
        return -1;
    }
};