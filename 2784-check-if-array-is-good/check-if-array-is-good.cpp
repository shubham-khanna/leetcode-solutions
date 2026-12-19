class Solution {
public:
    bool isGood(vector<int>& nums) {
        int n = nums.size() - 1;
        if(n == 0) return false;
        vector<bool> v(n,false);
        bool dup = false;
        for(auto x : nums){
            if(x - 1 > n) return false;
            if(x == n && v[x-1] == true) dup = true;
            if(v[x-1] == false) v[x-1] = true;
        }
        if(!dup) return dup;
        for(auto it : v){
            if(!it) return it;
        }
        return true;
    }
};