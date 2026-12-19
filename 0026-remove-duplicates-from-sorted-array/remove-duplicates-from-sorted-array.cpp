class Solution {
public:
    //Time: O(n)
    //Space: O(1)
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        if(n==0)
            return 0;
        
        int insertIndex = 0;
        for(int j=1;j<n;j++)
        {
            if(nums[j]!=nums[insertIndex])
            {
                insertIndex++;
                nums[insertIndex]=nums[j];
            }
        }
        
        return insertIndex+1;
            
    }
};