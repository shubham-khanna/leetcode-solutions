class Solution {
public:
int minCapability(vector<int>& nums, int k) {
    int l = 1, r = 1000000000;
    while (l < r) {
        int m = (l + r) / 2, take = 0;
        for (int i = 0; i < nums.size() && take < k; ++i) {
            take += nums[i] <= m;
            i += nums[i] <= m;
        }
        if (take < k)
            l = m + 1;
        else
            r = m;
    }
    return l;
}
};