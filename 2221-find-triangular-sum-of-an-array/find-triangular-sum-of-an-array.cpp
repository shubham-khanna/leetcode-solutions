class Solution {
public:
    int triangularSum(vector<int>& nums) {
        vector<int> nnums(nums);
        
        while(nnums.size()>1)
        {
            vector<int> temp;
            for(int i=0;i<nnums.size()-1;i++)
            {
                int n = (nnums[i]+nnums[i+1])%10;
              //  cout<<n<<" ";
                temp.push_back(n);
            }
          //  cout<<endl;
            nnums = vector<int>(temp);
        }
        
        return nnums[0];
        
    }
};