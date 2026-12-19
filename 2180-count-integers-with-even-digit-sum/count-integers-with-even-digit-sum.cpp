class Solution {
public:
    int sum(int x)
    {
        int s = 0;
        while(x>0)
        {
            s+=x%10;
            x/=10;
        }
        return s;
    }
    int countEven(int num) {
        int cnt = 0;
        for(int i=2;i<=num;i++)
        {
            if(sum(i)%2==0)
            {
                cnt++;
            }
                
        }
        return cnt;
    }
};