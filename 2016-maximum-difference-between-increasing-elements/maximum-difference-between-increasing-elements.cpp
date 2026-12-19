class Solution {
public:
    int maximumDifference(vector<int>& nums) {
        int max_diff = 0;
        int minm = INT_MAX;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]<minm)
            {
                minm = nums[i];
            }
            else
            {
                max_diff = max(max_diff,nums[i]-minm);
            }
        }
        return max_diff >0 ? max_diff: -1;
    }
};