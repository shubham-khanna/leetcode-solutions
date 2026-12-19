class Solution {
public:
    char slowestKey(vector<int>& releaseTimes, string keysPressed) {
        
        char ans;
        int last = 0;
        int max = INT_MIN;
        for(int i=0;i<releaseTimes.size();i++)
        {
            if(releaseTimes[i]-last > max)
            {
                max = releaseTimes[i] - last;
                ans = keysPressed[i];
            }
            else if(releaseTimes[i]-last == max)
            {
                if(keysPressed[i]>ans)
                {
                    ans = keysPressed[i];
                }
            }
            last = releaseTimes[i];
        }
        return ans;
    }
};