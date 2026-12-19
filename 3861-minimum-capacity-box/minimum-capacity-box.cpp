class Solution {
public:
    int minimumIndex(vector<int>& capacity, int itemSize) {
        int minIdx = -1;
        int minCap = INT_MAX;
        for(int i=0;i<capacity.size(); i++){
            if(capacity[i]>=itemSize) 
            {
                if (capacity[i] < minCap)
                {
                minIdx = i;
                minCap = min(minCap, capacity[i]);
                }
            }
        }
        return minIdx;
    }
};