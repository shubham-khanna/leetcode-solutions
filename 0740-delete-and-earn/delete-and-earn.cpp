class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {
        map<int,int> counts;
        int maxm = 0;
        for(auto i: nums)
        {
            counts[i]+=i;
            maxm =  max(maxm,i);
        }
       // vector<int> dp(maxm+1,-1);

        vector<int> keys;
        for(auto i: counts)
        {
            keys.push_back(i.first);
        }
//         return f(maxm,counts,dp);
        
        int t2 = 0;
        int t1 = 0;
        auto it1 = counts.find(keys[0]);
        if (it1 != counts.end()) t1 = counts[keys[0]];
        
       for (int i = 1; i < keys.size(); i++) {
            int temp = t1;
            if (keys[i] == keys[i - 1] + 1) {
                // The 2 elements are adjacent, cannot take both - apply normal recurrence
                t1 = max(t1, t2 + get(counts,keys[i]));
            } else {
                // Otherwise, we don't need to worry about adjacent deletions
                t1 += get(counts,keys[i]);
            }
            t2 = temp;
        }
        return t1;
    }
    
    int get(map<int,int>& counts,int num)
    {
         int gain = 0;
        auto it1 = counts.find(num);
        if (it1 != counts.end()) gain = counts[num];
        return gain;
    }
//     int f(int i, unordered_map<int,int> &counts, vector<int> &dp)
//     {
//         cout<<i<<endl;
//         if(i<=0)
//         {
//             return 0;
//         }
//         if(i==1)
//         {
//             if(counts.find(i)!=counts.end())
//                 return counts[1];
//             else 
//                 return 0;
//         }

//         if(dp[i]!=-1)
//         {
//             return dp[i];
//         }

//         int gain = 0;
//         auto it1 = counts.find(i);
//         if (it1 != counts.end()) gain = counts[i];
//         int pick =  gain + f(i-2,counts,dp);
//         int not_pick = 0 + f(i-1,counts,dp);
        
//         return dp[i] = max(pick,not_pick);
//     }
};