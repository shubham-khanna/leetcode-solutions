class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        vector<long long> even(k,0), odd(k,0);
        for (int i=0; i<nums.size();i++) {
            int r = nums[i]%k;

            for (int t = 0;t<k;t++) {
                int up = (t-r+k)%k;
                int down = (r-t+k)%k;
                int cst = min(up, down);

                if (i % 2 == 0) even[t] += cst;
                else odd[t] += cst;
            }
        }

        long long ans = LLONG_MAX;
        for (int x = 0;x<k;x++) {
            for (int y=0;y<k;y++) {
                if (x == y) continue;
                ans = min(ans,even[x]+odd[y]);
            }
        }

        return ans;
    }
};