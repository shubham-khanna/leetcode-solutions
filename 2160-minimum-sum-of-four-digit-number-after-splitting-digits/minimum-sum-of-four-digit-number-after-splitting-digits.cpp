class Solution {
public:
    int minimumSum(int num) {
        int a[10]={0};
        
        while(num>0)
        {
            int x = num%10;
            num/=10;
            a[x]++;
        }
        int x=0;
        int y=0;
        bool flag = true;
        for(int i=1;i<10;i++)
        {
            while(a[i])
            {
                if(flag)
                {
                    x = x*10 + i; 
                }
                else
                {
                    y=y*10+i;
                }
                a[i]--;
                flag = !flag;
            }
        }
        
        
        
        
        return x+y;
    }
};