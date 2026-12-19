class Solution {
public:
    //Time: O(n)
    //Space: O(1)
    int removeDuplicates(vector<int>& nums) {
        
        int j = 1;
        int count = 1;
        
        for(int i=1;i<nums.size();i++)
        {
            if(nums[i] == nums[i-1])
            {
                count++;
            }
            else
            {
                count = 1;
            }
            if(count<=2)
            {
                nums[j++] = nums[i];
            }
        }
        
        return j;
    }
};