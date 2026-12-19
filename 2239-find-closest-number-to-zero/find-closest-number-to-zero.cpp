class Solution {
public:
    bool static compare(int a1,int a2)
    {
        if(abs(a1)==abs(a2))
        {
            return a1>a2;
        }
        return abs(a1)<abs(a2);
    }
    int findClosestNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end(),compare);
        return nums[0];
    }
};