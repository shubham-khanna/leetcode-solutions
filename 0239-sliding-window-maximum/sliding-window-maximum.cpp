class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& a, int k) {
    int i,n=a.size();
        deque<int> dq(k);
        vector<int> v;
        for(i=0;i<k;i++){
            while(dq.size() && a[i]>=a[dq.back()]) dq.pop_back();
            dq.push_back(i);
        }
        v.push_back(a[dq.front()]);
        for(;i<n;i++){
            if(dq.front()==i-k) dq.pop_front();
            while(dq.size() && a[i]>=a[dq.back()]) dq.pop_back();
            dq.push_back(i);
            v.push_back(a[dq.front()]);
        }

        return v;
    }
};