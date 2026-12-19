class Solution {
public:
    unordered_map<int, Employee*> mp;
    int dfs(int id){
        Employee* emp = mp[id];
        int ans = emp->importance;
        for(int sub : emp->subordinates){
            ans += dfs(sub);
        }
        return ans;
    }

    int getImportance(vector<Employee*> employees, int id) {
        for(auto emp : employees){
            mp[emp->id] = emp;
        }
        return dfs(id);
    }
};