class Solution {
public:
    string rankTeams(vector<string>& votes) {
        int n = votes[0].size(); //team
        int m = votes.size(); //voters
        
        vector<vector<int>> ranks(26,vector<int>(n,0)); //rank of char at position 

        
        //calculate ranks
        for(int i=0;i<m;i++) //voters
        {
            for(int j=0;j<n;j++) //team
            {
                ranks[votes[i][j]-'A'][j]++;
            }
        }
        
        //sorting
        string res = votes[0];
        sort(res.begin(), res.end(), [=](char a, char b){
            for(int i=0;i<n;i++)
            {
                if(ranks[a-'A'][i]==ranks[b-'A'][i])
                {
                    continue;
                }
                else
                {
                    return ranks[a-'A'] > ranks[b-'A'];
                }
            }
            return a<b;
        });
        return res;
    }
};