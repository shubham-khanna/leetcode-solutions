class Solution {
public:
    int countArrays(vector<int>& original, vector<vector<int>>& bounds) {
    int n = original.size();
    int minVal = bounds[n-1][0], maxVal = bounds[n-1][1];

    for (int i = n - 2; i >= 0; i--) {
        int diff = original[i + 1] - original[i];
        int newMin = bounds[i][0];
        int newMax = bounds[i][1];

        newMin = max(newMin, minVal - diff);
        newMax = min(newMax, maxVal - diff);

        if (newMin > newMax) return 0;

        minVal = newMin;
        maxVal = newMax;
    }

    return maxVal - minVal + 1;
    }
};