class Solution {
public:
    int minCostSetTime(int startAt, int moveCost, int pushCost, int targetSeconds) {
        int a = targetSeconds/60;
        int b = targetSeconds%60;
        
        vector<int> x;
        if(a<100) x.push_back(a*100+b);
        if(b<40 and a>=1) x.push_back((a-1)*100+b+60);
        
        int ans = INT_MAX;
        for(int i=0;i<x.size();i++)
        {
            int temp = 0;
            vector<int>z;
            
            while(x[i])
            {
                z.push_back(x[i]%10);
                x[i]/=10;
            }
            int s = startAt;
            for(int j = z.size()-1;j>=0;j--)
            {
                if(z[j]==s)
                {
                    temp+=pushCost;
                }
                else
                {
                    temp+=(moveCost+pushCost);
                    s=z[j];
                }
            }
            if(temp<ans)
            {
                ans=temp;
            }
        }
        return ans;  
    }
};