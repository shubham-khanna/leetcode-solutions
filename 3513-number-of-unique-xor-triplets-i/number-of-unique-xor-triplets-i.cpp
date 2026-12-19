class Solution {
public:
    int uniqueXorTriplets(vector<int>& nums) {
        int n = nums.size();
        if(n<=2) return n;
        if(n==3) return 4;
        int power = 1;
        while(power <= n){
        power *= 2;
        }
        power /= 2;
        return power * 2;
    }
};