class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
        int ans = 0;
        int anchor = 0;
        
        for(int i=0;i<nums.size();i++)
        {
            if( i>0 and nums[i-1]>=nums[i]) anchor = i;
            ans = max(ans,i-anchor+1);
        }
        return ans;
    }
};