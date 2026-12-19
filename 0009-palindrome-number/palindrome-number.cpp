class Solution {
public:
    long long reverse(int n)
    {
       // int temp = n;
        long long rev = 0;
        while(n>0)
        {
            rev = rev*10 + n%10;
            n/=10;
        }
        return rev;
    }
    bool isPalindrome(int x) {
        if(x<0)
        {
            return false;
        }
        return reverse(x) == x;
    }
};