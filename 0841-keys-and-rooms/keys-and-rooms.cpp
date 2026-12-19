class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
        vector<bool> vis(n,false);
        vis[0]=true;
        stack<int> st;
        st.push(0);
        
        while(!st.empty())
        {
            int node = st.top();
            st.pop();
            for(auto key: rooms[node])
            {
                if(!vis[key])
                {
                    vis[key] = true;
                   st.push(key);
                }
            }
        }
        
        for(bool v : vis)
        {
            if(!v) return false;
        }
        return true;
    }
};