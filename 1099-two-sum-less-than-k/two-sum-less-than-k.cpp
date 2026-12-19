class Solution {
public:
    int twoSumLessThanK(vector<int>& A, int k) {
        int max=-1;
        for(int i=0;i<A.size()-1;i++)
        {
            for(int j=i+1;j<A.size();j++)
            {
                if(A[i]+A[j]<k)
                {
                    if(A[i]+A[j]>max)
                    {
                        max= A[i]+A[j];
                    }
                }
            }
        }
        return max;
    }
};