class Solution {
public:
     int getSquareSum(int n)
    {
        int currSum = 0;
        while(n != 0)
        {
            int remainder = (n % 10);
            currSum += remainder * remainder;
            n /= 10;
        }
        return currSum;

    }

     bool isHappy(int n) {
        int slow = n, fast = n;
        do {
            slow = getSquareSum(slow);
            fast = getSquareSum(getSquareSum(fast));
        } while((slow != fast) && (fast != 1));

        return fast == 1;
    }
};