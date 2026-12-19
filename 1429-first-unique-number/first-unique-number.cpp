class FirstUnique {
public:
    map<int,int> my_map;
    queue<int> my_queue;
    FirstUnique(vector<int>& nums) {
        for(int i=0;i<nums.size();i++)
        {
            my_map[nums[i]]++;
            my_queue.push(nums[i]);
        }
    }
    
    int showFirstUnique() {
        while(!my_queue.empty()&&my_map[my_queue.front()]>1)
            my_queue.pop();
        
        if(my_queue.empty())
            return -1;
        return my_queue.front();
    }
    
    void add(int value) {
        my_map[value]++;
        if(my_map[value]==1)
            my_queue.push(value);
    }
};

/**
 * Your FirstUnique object will be instantiated and called as such:
 * FirstUnique* obj = new FirstUnique(nums);
 * int param_1 = obj->showFirstUnique();
 * obj->add(value);
 */