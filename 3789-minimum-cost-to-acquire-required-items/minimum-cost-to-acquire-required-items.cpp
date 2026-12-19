class Solution {
public:
    long long minimumCost(int cost1, int cost2, int costBoth, int need1, int need2) {
        long long ans = 0;
        // 5 4 12
        // 2 3
        if (cost1 + cost2 <= costBoth){
            ans += 1LL * cost1 * need1 + 1LL * cost2 * need2;
        } else {
           int minm = min(need1,need2);
            ans += 1LL * minm * costBoth;
            need1 -= minm;
            need2 -= minm;
        
            if (need1>0){
                ans += 1LL * need1 * min(cost1, costBoth);
            }
            else if (need2>0) {
                ans += 1LL * need2 * min(cost2, costBoth);
            }
        }
        return ans;
    }
};