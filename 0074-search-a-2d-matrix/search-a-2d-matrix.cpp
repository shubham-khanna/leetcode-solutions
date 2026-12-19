class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();

        int s = 0;
        int e = m*n-1;
        int mid, midElement;
        while(s<=e)
        {
            mid = (s+e)/2;
            midElement = matrix[mid/n][mid%n];
            if( target == midElement) return true;
            else if(midElement < target) s = mid+1;
            else e = mid -1;
        }
        return false;
    }
};