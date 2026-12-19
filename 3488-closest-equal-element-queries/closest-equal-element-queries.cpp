class Solution {
public:
    vector<int> solveQueries(vector<int>& nums, vector<int>& queries) {
        int n = nums.size();
        unordered_map<int, vector<int>> positions;
        for (int i = 0; i < n; i++) {
            positions[nums[i]].push_back(i);
        }
        for (auto &p : positions) {
            sort(p.second.begin(), p.second.end());
        }
        
        vector<int> answer;
        for (int q : queries) {
            int value = nums[q];
            const vector<int>& idxList = positions[value];
            if (idxList.size() < 2) {
                answer.push_back(-1);
                continue;
            }
            
            auto it = lower_bound(idxList.begin(), idxList.end(), q);
            int pos = it - idxList.begin();
            
            int leftNeighbor = idxList[(pos - 1 + idxList.size()) % idxList.size()];
            int rightNeighbor = idxList[(pos + 1) % idxList.size()];
            
            int distLeft = abs(q - leftNeighbor);
            int distRight = abs(q - rightNeighbor);
            int circularLeft = min(distLeft, n - distLeft);
            int circularRight = min(distRight, n - distRight);
            
            answer.push_back(min(circularLeft, circularRight));
        }
        
        return answer;
    }
};