class DataStream {
public:
    int k;
    int value;
    vector<int> v;
    int last = -1;
    int cnt = 0;
    DataStream(int value, int k) {
        this->k = k;
        this->value = value;
    }
    
    bool consec(int num) {
        v.push_back(num);
        if(v.size()==1)
        {
            last = num;
            cnt++;
        }
        else
        {
            if(last == num)
            {
                cnt++;
            }
            else
            {
                last = num;
                cnt = 1;
            }
        }
        return last == value and cnt >= k;
    }
};

/**
 * Your DataStream object will be instantiated and called as such:
 * DataStream* obj = new DataStream(value, k);
 * bool param_1 = obj->consec(num);
 */