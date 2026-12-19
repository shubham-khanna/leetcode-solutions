class ExamTracker {
public:
    vector<pair<int,int>> exams;
    vector<long long> prefix;
    ExamTracker() {
        prefix.push_back(0);
    }
    
    void record(int time, int score) {
        exams.push_back({time, score});
        long long sum = prefix.back() + score;
        prefix.push_back(sum);
    }
    
    long long totalScore(int startTime, int endTime) {
        int l = lower_bound(exams.begin(), exams.end(), make_pair(startTime, 0), 
                               [](const pair<int,int>& a, const pair<int,int>& b) 
                               {return a.first < b.first;}) - exams.begin();
        
        int r = upper_bound(exams.begin(), exams.end(), make_pair(endTime, (int)1e9),
                               [](const pair<int,int>& a, const pair<int,int>& b) {
                                   return a.first < b.first;
                               }) - exams.begin();
        
        if (l >= r) return 0;
        
        return prefix[r] - prefix[l];
    }
};

/**
 * Your ExamTracker object will be instantiated and called as such:
 * ExamTracker* obj = new ExamTracker();
 * obj->record(time,score);
 * long long param_2 = obj->totalScore(startTime,endTime);
 */