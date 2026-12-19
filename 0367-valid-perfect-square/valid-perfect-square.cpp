class Solution {
public:
    bool isPerfectSquare(int num) {
        int s = 1;
        int e = num;
        while(s<=e)
        {
            long long int m = s+(e-s)/2;
            long long int sq = m*m;
            if(sq==num)
            {
                return true;
            }
            if(sq<num)
            {
                s = m + 1;
            }
            else
            {
                e = m - 1;
            }
        }
        return false;
    }
};