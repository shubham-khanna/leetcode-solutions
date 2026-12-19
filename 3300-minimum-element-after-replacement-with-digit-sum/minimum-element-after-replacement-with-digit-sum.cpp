class Solution {
public:
    int minElement(vector<int>& nums) {
        int x = 1;
        while(x--){
            for(int i = 0;i<nums.size();i++){
                int x = nums[i],sum = 0;
                while(x>0){
                    sum += x%10;
                    x /= 10;
                }
                nums[i] = sum;
            }
        }
        sort(nums.begin(),nums.end());
        return nums[0];
    }
};