class Solution {
    
    int get_operations(vector<int>&nums,int &penality){
        int operations = 0;
        for(auto i:nums){
            operations += (i/penality);
            if(i%penality==0) --operations;
        }
        return operations;
    }
    
public:
    int minimumSize(vector<int>& nums, int maxOperations) {
        
        int min_penality = 1, max_penality, penality;
        max_penality = *max_element(nums.begin(),nums.end());
        
        int op,res=max_penality;
        
        while(min_penality<=max_penality)
        {
            penality = min_penality + (max_penality-min_penality)/2;
            
            op = get_operations(nums,penality);
    
            if(op>maxOperations){
                min_penality = penality+1;                
            } 
            else{
                res=penality;
                max_penality = penality-1;
            }
        }
        return res;
    }
};