class Solution {
public:
    vector<int> lexSmallestNegatedPerm(int n, long long target) {
        //target = abs_sum - 2 * neg(sum)
        long long abs_sum = 1LL * n*(n+1)/2;
        long long diff = abs_sum - target;
        if (diff%2 != 0) return {};
        long long req = diff/2;
        if (req < 0) return {};
        unordered_set<int> neg;
        for(long long x = n; x>=1 && req>0; x--) {
            if(x<=req){
                neg.insert(x);
                req -= x;
            }
        }

        if (req != 0) return {};
        vector<int> res;
        res.reserve(n);
        for (int x = 1;x<=n;x++){
            if (neg.count(x)){
                res.push_back(-x);
            } else {
                res.push_back(x);
            }
        }
        sort(res.begin(), res.end());
        return res;
    }
};