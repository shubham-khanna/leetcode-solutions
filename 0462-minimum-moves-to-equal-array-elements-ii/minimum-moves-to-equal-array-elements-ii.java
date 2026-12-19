public class Solution {
    public int minMoves2(int[] nums) {
        int l=0, r = nums.length -1, sum = 0;
        Arrays.sort(nums);
        while(l<r) {
            sum += nums[r] - nums[l];
            l++;
            r--;
        }
        return sum;
    }
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna