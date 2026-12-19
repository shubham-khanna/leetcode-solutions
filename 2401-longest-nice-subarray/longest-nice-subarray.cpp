class Solution {
public:
    int longestNiceSubarray(vector<int>& nums) {
        int usedBits = 0;     // Tracks bits used in current window
        int windowStart = 0;  // Start position of current window
        int maxLength = 0;    // Length of longest nice subarray found

        for (int windowEnd = 0; windowEnd < nums.size(); ++windowEnd) {
            // If current number shares bits with window, shrink window from
            // left until there's no bit conflict
            while ((usedBits & nums[windowEnd]) != 0) {
                usedBits ^=
                    nums[windowStart];  // Remove leftmost element's bits
                windowStart++;
            }
            maxLength = max(maxLength, windowEnd - windowStart + 1);
            usedBits |= nums[windowEnd];
        }

        return maxLength;
    }
};