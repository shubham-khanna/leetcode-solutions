class Solution {
public:
    bool canTransform(vector<int>& source, vector<int>& target) {
        long long sum1=0;
        long long sum2=0;
        
       for(auto s: source){
           sum1+=s;
       }
       for(auto s: target){
           sum2+=s;
       }
        return sum1==sum2;
    }
};