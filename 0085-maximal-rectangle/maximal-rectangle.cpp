class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        stack<int> st;
        st.push(-1);
        int max_area = 0;
        for(int i=0;i<n;i++)
        {
            while(st.top()!=-1 and heights[st.top()] >= heights[i])
            {
                int curr_height = heights[st.top()];
                st.pop();
                int max_width = i-st.top()-1;
                max_area = max(max_area,curr_height*max_width);
            }
            st.push(i);
        }
         while(st.top()!=-1)
            {
                int curr_height = heights[st.top()];
                st.pop();
                int max_width = heights.size()-st.top()-1;
                max_area = max(max_area,curr_height*max_width);
            }
        cout<<max_area<<endl;
        return max_area;
    }
    int maximalRectangle(vector<vector<char>>& matrix) {
        int n = matrix.size();
        if(n==0) return 0;
        int m = matrix[0].size();
        int maxarea = 0;
        
        vector<int> dp(m,0);
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                dp[j] = matrix[i][j]=='1' ? dp[j]+1 : 0;
                // cout<<i<<" "<<j<<" "<< dp[j]<<endl; 
            }
            maxarea = max(maxarea,largestRectangleArea(dp));
        }
        return maxarea;
    }
};