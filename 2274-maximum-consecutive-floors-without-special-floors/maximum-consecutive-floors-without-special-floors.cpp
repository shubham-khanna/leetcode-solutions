class Solution {
public:
    int maxConsecutive(int bottom, int top, vector<int>& special) {
        sort(special.begin(),special.end());
        int ans = special[0]-bottom;
        // cout<<special[0]<<" "<<bottom<< " " <<ans<<endl;
        int start = special[0];
        int n = special.size();
        for(int i=1;i<n;i++)
        {
            // cout<<special[i]<<" "<<start<<" "<<special[i]-start-1<<endl;
            ans = max(ans,special[i]-start-1);
            start = special[i];
        }
        // cout<<top-start<<endl;
        ans = max(ans,top-start);
        return ans;
    }
};