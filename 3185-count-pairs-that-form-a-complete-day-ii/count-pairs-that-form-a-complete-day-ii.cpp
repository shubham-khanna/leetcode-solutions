class Solution {
public:
    long long countCompleteDayPairs(vector<int>& hours) {
        int n = hours.size();
        long long ans = 0;
        
        unordered_map<long long, long long> remainderCount;

        for (int i = 0; i < n; ++i) {
            int remainder = hours[i] % 24;
            int complement = (24 - remainder) % 24;
            if (remainderCount.find(complement) != remainderCount.end()) {
                ans += remainderCount[complement];
            }
            remainderCount[remainder]++;
        }

        return ans;
    }
};