class Solution {
public:
    int maxArea(vector<int>& height) {
        int l = 0, r = height.size()-1;
        int maxA = 0;
        while(l<r) {
            int h = min(height[l], height[r]);
            maxA = max(maxA, (r-l) * h);
            if (height[l] < height[r]) l++;
            else r--;
        }
        return maxA;
    }
};