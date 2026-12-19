class Solution {
public:
    int totalNumbers(vector<int>& digits) {
        int n = digits.size();
        int count1[11] = {0};

        for(int digit: digits)
        {
            count1[digit]++;
        }
        int ans = 0;
        unordered_map<int,int> req;
        for(int i=100;i<=999;i+=2)
        {
            int count2[11] = {0};
            int k = i;
            while(k>0)
            {
                count2[k%10]++;   
                k/=10;
            }
            bool flag = true;
            for(int i=0;i<=10;i++)
            {
                if(count2[i] > count1[i])
                {
                    flag = false;
                }
            }
            if (flag) ans++;
        }
        //   for(int i=0;i<=10;i++)
        //     {
        //         cout<<count1[i]<<" ";
        //     }
        // cout<<endl;
        //           for(int i=0;i<=10;i++)
        //     {
        //         cout<<count2[i]<<" ";
        //     }
        // cout<<endl;
        return ans;
    }
};