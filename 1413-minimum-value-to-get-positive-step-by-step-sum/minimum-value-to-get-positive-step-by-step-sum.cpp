class Solution {
public:
    int minStartValue(vector<int>& nums) {
        int temp = 0;
        int minm = INT_MAX;
        for(int i=0;i<nums.size();i++)
        {
            temp += nums[i];
            if(temp<minm)
            {
                minm = temp;
            }
        }
        if(minm<0)
        {
            return abs(minm)+1;
        }
        return 1;
    }
};