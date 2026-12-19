class Solution {
public:

    int longestSubarray(vector<int>& nums, int limit) {
        multiset<int> mset;
        int n = nums.size();
        int left = 0;
        int ans = 0;
        for (int right = 0; right < n; right++) {
            mset.insert(nums[right]);
            
            while ((*mset.rbegin() - *mset.begin()) > limit) {
                mset.erase(mset.find(nums[left]));
                left++;
            }
            ans = max(ans, right-left+1);
        } 
        return ans;   
    }

    // int longestSubarray(vector<int>& nums, int limit) {
    //     deque<int> maxDeque, minDeque;
    //     int n = nums.size();
    //     int left = 0;
    //     int ans = 0;
    //     for (int right = 0; right < n; right++) {
    //         while (!maxDeque.empty() && maxDeque.back() < nums[right]) {
    //             maxDeque.pop_back();
    //         }
    //         maxDeque.push_back(nums[right]);

    //         while (!minDeque.empty() && minDeque.back() > nums[right]) {
    //             minDeque.pop_back();
    //         }
    //         minDeque.push_back(nums[right]);

    //         while ((maxDeque.front() - minDeque.front()) > limit) {
    //             if (maxDeque.front() == nums[left]) {
    //                 maxDeque.pop_front();
    //             }
    //             if (minDeque.front() == nums[left]) {
    //                 minDeque.pop_front();
    //             }
    //             ++left;
    //         }
    //         ans = max(ans, right-left+1);
    //     } 
    //     return ans;   
    // }
};