class NumArray {
public:
    vector<int> prefix;
    NumArray(vector<int>& nums) {
        int n = nums.size();
        prefix.resize(n+1,0);
        prefix[0] = 0;
        for (int i=0;i<n;i++) {
            prefix[i+1] = prefix[i] + nums[i];
        }
        // for (int i=0;i<=n;i++) {
        //     cout<<prefix[i]<<endl;
        // }
    }
    
    int sumRange(int left, int right) {
        // cout<<prefix[right] <<" "<<prefix[left];
        return prefix[right+1] - prefix[left];
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */