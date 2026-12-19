class Solution {
public:
    int minimumRounds(vector<int>& tasks) {
        map<int,int> freq;
        for(auto i: tasks)
        {
            freq[i]++;
        }
        int ans = 0;
        for(auto i: freq)
        {
            if(i.second==1) return -1;
            ans += i.second/3 + ( i.second%3 ? 1 : 0); 
        }
        return ans;
    }
};