class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxm = 0, cur = 0;
        for(auto it: nums)
        {
            if(it == 1)
            {
                cur++;
                maxm = max(cur,maxm);
            }
            else
            {
                cur = 0;
            }
        }
        return maxm;
    }
};