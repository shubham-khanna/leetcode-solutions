class Solution {
public:
    int minCost(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        map<int,int> mp;
        set<int> unq;
        for(auto it: nums1)
        {
            mp[it]++;   
        }
        for(auto it: nums2)
        {
             mp[it]++;   
        }
        
        for(auto& [val,cnt] : mp)
        {
            if(cnt%2!=0) return -1;
        }

        vector<int> target;
        for(auto& [val,cnt] : mp) {
            for(int i=0;i<cnt/2;i++)
                target.push_back(val);
        }

        sort(nums1.begin(), nums1.end());

        int match = 0;
        int i = 0;
        int j = 0;
        while (i < n and j < n){
            if(nums1[i] == target[j]){
                match++;
                i++;
                j++;
            }
            else if(nums1[i] < target[j]) {
                i++;
            }
            else {
                j++;
            }
        }

        return n-match;
    }
};