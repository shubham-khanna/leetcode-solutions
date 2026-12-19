class Solution {
public:
    int rec(vector<int>&nums,int i,int j) {
        if(j<i) return 0;
        if(i==j) {
            return nums[i];
        }
      else{
           return max((nums[i]+ min(rec(nums,i+2,j),rec(nums,i+1,j-1))), nums[j]+ min(rec(nums,i+1,j-1),rec(nums,i,j-2)));
      }  
    }

    bool PredictTheWinner(vector<int>& nums) {

        int x= rec(nums,0,nums.size()-1);

        if(x >= (accumulate(nums.begin(),nums.end(),0)+1)/2) {
            return true;
        }
        return false;


    }
};