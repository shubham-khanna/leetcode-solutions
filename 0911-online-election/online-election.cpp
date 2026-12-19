class TopVotedCandidate {
public:
    vector<int> dp;
    vector<int> time;
    TopVotedCandidate(vector<int>& persons, vector<int>& times) {
        int n = times.size();
        dp.assign(n,-1); // winner at time t
        dp[0] = persons[0];
        map<int,int> mp; //map for count
        mp[dp[0]]++;
        this->time = times;
        for(int i=1;i<n;i++)
        {
            mp[persons[i]]++;
            if(mp[persons[i]]>=mp[dp[i-1]])
            {
                dp[i] = persons[i];
            }
            else
            {
                dp[i] = dp[i-1];
            }
        }
    }
    
    int q(int t) {
        int it=lower_bound(time.begin(),time.end(),t)-time.begin();
        if(it==time.size()){
            --it;
            return dp[it];
        }
        if(time[it]==t){
            return dp[it];
        }
        it--;
        return dp[it];
    }
};

/**
 * Your TopVotedCandidate object will be instantiated and called as such:
 * TopVotedCandidate* obj = new TopVotedCandidate(persons, times);
 * int param_1 = obj->q(t);
 */

/**
 * Your TopVotedCandidate object will be instantiated and called as such:
 * TopVotedCandidate* obj = new TopVotedCandidate(persons, times);
 * int param_1 = obj->q(t);
 */