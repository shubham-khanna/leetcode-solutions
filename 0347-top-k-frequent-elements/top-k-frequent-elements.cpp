class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        if (k == nums.size()) return nums;
        
        unordered_map<int,int> freq;
        for (int num : nums) 
            freq[num]++;

        auto comp = [&freq](int n1, int n2) {
            return freq[n1] > freq[n2];
        };
        priority_queue<int, vector<int>, decltype(comp)> minHeap(comp);

        for (auto& [num, count] : freq) {
            minHeap.push(num);
            if (minHeap.size() > k) minHeap.pop();
        }

        vector<int> top(k);
        for (int i = k-1; i >=0; i--) {
            top[i] = minHeap.top();
            minHeap.pop();
        }
        return top;
    }
};