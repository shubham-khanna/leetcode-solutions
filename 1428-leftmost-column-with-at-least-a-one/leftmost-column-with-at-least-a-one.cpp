/**
 * // This is the BinaryMatrix's API interface.
 * // You should not implement it, or speculate about its implementation
 * class BinaryMatrix {
 *   public:
 *     int get(int x, int y);
 *     vector<int> dimensions();
 * };
 */

class Solution {
public:
    int leftMostColumnWithOne(BinaryMatrix &binaryMatrix) {
        vector<int> v = binaryMatrix.dimensions();
        int r = v[0];
        int c = v[1];
        int min_ans=INT_MAX;
        for(int i=0;i<r;i++)
        {
            int s =0,e=c-1;
            int ans = -1;

            while(s<=e){
                int mid = (s+e)/2;

                if(binaryMatrix.get(i,mid)){
                    ans = mid;
                    e = mid - 1;
                }
                else{
                    s = mid + 1;
                }
            }
            if(ans>=0)
            {
                if(ans<min_ans)
                {
                    min_ans=ans;
                }
            }
        }
        if(min_ans==INT_MAX)
        {
            return -1;
        }
        return min_ans;
    }
};