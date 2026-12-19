class Solution {
public:
    int merge(vector<int>& nums, int s, int e)
    {
        int i = s;
        int m = (s+e)/2;
        int j = m+1;
        int cnt = 0;
        vector<int> temp;
        
        for(int i=s;i<=m;i++)
        {
            while(j<=e and nums[i]>2LL*nums[j])
            {
                j++;
            }
            cnt+= (j-m-1);
            //cout<<i<<" "<<j<<" "<<cnt<<endl;
        }
        
        
        i=s;
        j=m+1;
        while(i<=m and j<=e)
        {
            if(nums[i]<=nums[j])
            {
                temp.push_back(nums[i]);
                i++;
            }
            else
            {
                temp.push_back(nums[j]);
                j++;
            }
        }
        
        while(i<=m)
        {
            temp.push_back(nums[i++]);
        }
        
        while(j<=e)
        {
            temp.push_back(nums[j++]);
        }
        
        int k=0;
        for(int i=s;i<=e;i++)
        {
            nums[i] = temp[k++];
        }
        
        return cnt;
    }
    int count_inversions(vector<int>& nums, int s, int e)
    {
        if(s>=e)
            return 0;
        int m = (s+e)/2;
        
        int c1 = count_inversions(nums,s,m);
        int c2 = count_inversions(nums,m+1,e);
        int c3 = merge(nums,s,e);

        return c1+c2+c3;
    }
    int reversePairs(vector<int>& nums) {
        
        return count_inversions(nums,0,nums.size()-1);
    }
};