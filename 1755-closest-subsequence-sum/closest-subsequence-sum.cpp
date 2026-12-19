class Solution {
public:
    int minAbsDifference(vector<int>& nums, int goal) {
        int n = nums.size();
        int N = n / 2;

        vector<int> leftSums, rightSums;

        // Generate all subset sums for the left half
        for (int mask = 0; mask < (1 << N); ++mask) {
            int sum = 0;
            for (int i = 0; i < N; ++i) {
                if (mask & (1 << i)) sum += nums[i];
            }
            leftSums.push_back(sum);
        }

        // Generate all subset sums for the right half
        int M = n - N;
        for (int mask = 0; mask < (1 << M); ++mask) {
            int sum = 0;
            for (int i = 0; i < M; ++i) {
                if (mask & (1 << i)) sum += nums[N + i];
            }
            rightSums.push_back(sum);
        }

        // Sort rightSums for binary search
        sort(rightSums.begin(), rightSums.end());

        // Find the minimum absolute difference
        int minDiff = abs(goal); // Case where no elements are picked

        for (int sumL : leftSums) {
            int required = goal - sumL;
            auto it = lower_bound(rightSums.begin(), rightSums.end(), required);

            // Check closest match
            if (it != rightSums.end()) minDiff = min(minDiff, abs(goal - (sumL + *it)));
            if (it != rightSums.begin()) minDiff = min(minDiff, abs(goal - (sumL + *prev(it))));
        }

        return minDiff;
    }
};