class Solution {
public:
    // Binary search on answer — minimum eating speed
    // Time: O(n log m), Space: O(1)
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1, r = *max_element(piles.begin(), piles.end());
        while (l < r) {
            int mid = l + (r - l) / 2;
            long hours = 0;
            for (int p : piles) hours += (p + mid - 1) / mid; // ceil
            if (hours <= h) r = mid;
            else l = mid + 1;
        }
        return l;
    }
};