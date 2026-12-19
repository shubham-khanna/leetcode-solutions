class Solution {
public:
    long long smallestNumber(long long num) {
        int s[10] = {0};
        long long temp = abs(num);
    
        int len = 0;
        while(temp>0)
        {
            s[temp%10]++;
            len++;
            temp/=10;
        }
        //cout<<len<<endl;
        long long ans=0;
        if(num>0)
        {
           // cout<<len<<endl;
            bool flag =true;
            for(int i=1;i<=9;i++)
            {
                while(s[i]>0)
                {
                    s[i]--;
                    ans+= pow(10,len-1)*i;
                    len--;
                    
                    if(flag)
                    {
                        flag==false;
                         while(s[0]>0)
                        {
                            s[0]--;
                            len--;
                        }
                    }
                }
            }
        }
        else
        {
            for(int i=9;i>=0;i--)
            {
                while(s[i]>0)
                {
                    s[i]--;
                    ans+= pow(10,len-1)*i;
                    len--;
                }
            }
        }
        return num<0 ? -ans : ans;
    }
};