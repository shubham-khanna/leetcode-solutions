class Solution {
public:
    int rangeBitwiseAnd(int left, int right) {
        if(left == right)
            return left;
        int count = 0;
        while(left != right)
        {
            if(left == 0) //& 0 is always 0
                return 0;
            left >>= 1; //shift right to find prefix
            right >>= 1;
            ++count; //count shifts
        }
        return left << count; //if prefix exists, shift it back
    }
};