class Solution {
public:
    int smallestBalancedIndex(vector<int>& nums) {
        int n = nums.size();
        cout<<n<<endl;
        if(n==1) return -1;    
        vector<long double> prefix(n,0);
        vector<long double> prod(n,1);
        for(int i =1; i<n; i++) {
            prefix[i] = prefix[i-1]+nums[i-1];
        }
        for(int i =n-2; i>=0; i--) {
            prod[i] = prod[i+1]*(long double)nums[i+1];
            // cout<<i<<" "<<prod[i]<<endl;
        }
        for(int i = 0; i<n; i++) {
            // cout<<i<<" "<<prefix[i]<<" "<<prod[i]<<endl;
            
            if(prefix[i] == prod[i]) return i;
        }
        return -1;
    }
};