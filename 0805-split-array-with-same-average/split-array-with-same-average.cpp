class Solution {
public:
    bool splitArraySameAverage(vector<int>& A) {
        int n = A.size();
        if (n == 1) return false;  // Cannot split a single element

        int totalSum = accumulate(A.begin(), A.end(), 0);
        
        // Split array into two halves
        int n1 = n / 2, n2 = n - n1;

        vector<vector<int>> leftSums(n1 + 1), rightSums(n2 + 1);

        // Generate all subset sums for the left half
        for (int mask = 0; mask < (1 << n1); ++mask) {
            int sum = 0, count = 0;
            for (int i = 0; i < n1; ++i) {
                if (mask & (1 << i)) {
                    sum += A[i];
                    count++;
                }
            }
            leftSums[count].push_back(sum);
        }

        // Generate all subset sums for the right half
        for (int mask = 0; mask < (1 << n2); ++mask) {
            int sum = 0, count = 0;
            for (int i = 0; i < n2; ++i) {
                if (mask & (1 << i)) {
                    sum += A[n1 + i];
                    count++;
                }
            }
            rightSums[count].push_back(sum);
        }

        // Sort each list in rightSums to allow binary search
        for (auto& sums : rightSums) {
            sort(sums.begin(), sums.end());
        }

        // Try all subset sizes k (1 <= k <= n/2)
        for (int k = 1; k <= n / 2; ++k) {
            // The target sum for subset of size k
            if ((totalSum * k) % n != 0) continue;  // Must be divisible
            int target = (totalSum * k) / n;

            // Try splitting k elements between left and right halves
            for (int i = 0; i <= min(k, n1); ++i) {
                int j = k - i;
                if (j > n2) continue;  // Skip if the subset size exceeds n2

                // For each sum from the left half with i elements
                for (int sumL : leftSums[i]) {
                    int need = target - sumL;  // We need this sum from right subset
                    auto it = lower_bound(rightSums[j].begin(), rightSums[j].end(), need);
                    if (it != rightSums[j].end() && *it == need) {
                        return true;  // Found a valid subset
                    }
                }
            }
        }

        return false;  // No valid partition found
    }
};
