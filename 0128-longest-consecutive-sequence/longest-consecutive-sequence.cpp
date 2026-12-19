class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> num_set(nums.begin(),nums.end());

        int longestStreak = 0;
        for(auto num: nums)
        {
            if (!num_set.contains(num-1))
            {
                int currentNum = num;
                int currentStreak = 1;
                while (num_set.contains(currentNum+1))
                {
                    currentNum++;
                    currentStreak++;
                }
                longestStreak = max(longestStreak, currentStreak);
            }
        }
        return longestStreak;
    }
};