class Solution {
public:
    int minimumCost(vector<int>& nums) {
        int mn1 = nums[0], ptr1 = 0;
        int mn2 = INT_MAX,ptr2 = -1;
        int mn3 = INT_MAX,ptr3 = -1;

        for(int i = 0;i<nums.size();i++){
            if(nums[i] <= mn2 && i != ptr1){
                mn2 = nums[i];
                ptr2 = i;
            }
        }  

        for(int i = 0;i<nums.size();i++){
            if(nums[i] <= mn3 && i != ptr1 && i != ptr2){
                mn3 = nums[i];
                ptr3 = i;
            }
        } 

        return mn1 + mn2 + mn3;        
        
    }
};