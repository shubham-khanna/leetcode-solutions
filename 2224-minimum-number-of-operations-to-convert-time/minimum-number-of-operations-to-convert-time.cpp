class Solution {
public:
    int convertTime(string current, string correct) {
        int hh1 = stoi(current.substr(0,2));
        int hh2 = stoi(correct.substr(0,2));
        int mm1 = stoi(current.substr(3,2));
        int mm2 = stoi(correct.substr(3,2));
        
        int ans = 0;
        int diff = (hh2 * 60 + mm2)-  (hh1 * 60 + mm1) ;
        
        if(diff>0)
        {
            while(diff>=60)
            {
                diff-=60;
                ans++;
            }
            cout<<ans<<endl;
            while(diff>=15)
            {
                diff-=15;
                ans++;
            }
            cout<<ans<<endl;
            while(diff>=5)
            {
                diff-=5;
                ans++;
            }
            cout<<ans<<endl;

            ans+=diff;
        }
        //cout<<hh1<<mm1<<endl;
        return ans;
            
    }
};