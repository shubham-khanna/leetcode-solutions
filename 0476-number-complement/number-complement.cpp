class Solution {
public:
    int findComplement(int num) {
        return (((unsigned) 1 << (unsigned) (floor(log2(num)) + 1)) - 1) ^ (unsigned) num;
    }
};