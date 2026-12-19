class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int sum = 0;
        for(auto num: nums)
            {
                sum+=num;
            }
        return min(sum%k, (sum+k)%k);
    }
};