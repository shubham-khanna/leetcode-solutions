class Solution {
public:
    int minimumDifference(vector<int>& nums) {
        int n = nums.size();
        int totalSum = accumulate(nums.begin(),nums.end(),0);
        int N = n/2;

        vector<vector<int>> left(N+1), right(N+1);
        for (int mask = 0; mask < (1 << N); mask++)  
        {
            int l_sum = 0, r_sum = 0;
            int count = 0;
            for (int i = 0; i < N; i++)
            {
                if (mask & 1<<i)
                {
                    count++;
                    l_sum += nums[i];
                    r_sum += nums[N+i];
                }
            }
            left[count].push_back(l_sum);
            right[count].push_back(r_sum);
        }

        // Sort right half subsets for binary search
        for (int i = 0; i <= N; ++i) {
            sort(right[i].begin(), right[i].end());
        }

        int minDiff = abs(totalSum - 2*left[N][0]);

        for (int size = 1; size < N; size++)
        {
            for (int sumL : left[size])
            {
                int required = (totalSum - 2 * sumL) / 2;
                int rightSize = N - size;

                auto& vec = right[rightSize];
                auto it = lower_bound(vec.begin(), vec.end(), required);

                if (it != vec.end())
                    minDiff = min(minDiff, abs(totalSum - 2 * (sumL + *it)));

            }
        }

        return minDiff;
    }
};