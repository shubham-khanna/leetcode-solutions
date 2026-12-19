class Solution {
public:
    int maxAscendingSum(vector<int>& nums) {
        
        int maxSum = 0;
        int curSum = 0;
        int prev = -1;
        for (auto num: nums)
        {
            if (num <= prev)
            {
                curSum = num;
            }
            else
            {
                curSum += num;
            }
            prev = num;
            maxSum = max(maxSum, curSum);
            cout<<curSum<<" "<<maxSum<<endl;
        }
        maxSum = max(maxSum, curSum);
        return maxSum;
    }
};