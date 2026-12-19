class Solution {
public:
    int findWinningPlayer(vector<int>& skills, int k) {
         int n = skills.size();
        deque<int> dq;
        for(int i=0;i<n;i++)
        {
            dq.push_back(i);
        }
        int mx = *max_element(skills.begin(),skills.end());
        map<int,int> mp;
        while(1)
        {
            int p1 = dq[0];
            int p2 = dq[1];
            dq.pop_front();
            dq.pop_front();
             
            // cout<<p1<<" "<<p2<<endl;

            int s1 = skills[p1];
            int s2 = skills[p2];
            
            if (s1 == mx) return p1;
            if (s1 > s2)
            {
                dq.push_front(p1);
                dq.push_back(p2);
                mp[p1]++;
            }
            else
            {
                dq.push_front(p2);
                dq.push_back(p2);
                mp[p2]++;
            }
            if (mp[p1] >=k || mp[p2] >=k)
            {
                for(auto i: mp)
                {
                    // cout<<i.first<<" - "<<i.second<<endl;
                    if(i.second==k) return i.first;
                }
            }
        }
        return -1;
    }
};