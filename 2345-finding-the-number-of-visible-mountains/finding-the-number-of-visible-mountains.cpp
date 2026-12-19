class Solution {
public:
    int visibleMountains(vector<vector<int>>& peaks) {
        // since slope is 1 and -1, convert the points to start and end on x axis
        for(int i=0; i<peaks.size(); i++) {
            int x= peaks[i][0];
            int y= peaks[i][1];
            peaks[i][0] = x-y; // start point on base
            peaks[i][1] = x+y; // end point on base
        }

        // merge intervals
        sort(peaks.begin(), peaks.end(), [](vector<int> &a, vector<int> &b){return a[0]==b[0]? a[1]>b[1]: a[0]<b[0];});
        int ans =0;
        stack<int> mt;
        bool completeoverlap = false; 
        // 0, 4 | 2, 9 | 3, 9
        for(int i=0; i<peaks.size();i ++) {
            while(!mt.empty() && i<peaks.size() && peaks[mt.top()][0]<=peaks[i][0] && peaks[mt.top()][1]>=peaks[i][1]) {
                if(peaks[mt.top()][0]==peaks[i][0] && peaks[mt.top()][1]==peaks[i][1])
                    completeoverlap = true; 
                i++;
            }
            if(completeoverlap==true) {
                if(!mt.empty())
                    mt.pop(); 
                completeoverlap = false; 
            }
            if(i<peaks.size())
                mt.push(i);
        }

        return mt.size();

    }
};