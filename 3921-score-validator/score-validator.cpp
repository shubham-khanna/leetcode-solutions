class Solution {
public:
    vector<int> scoreValidator(vector<string>& events) {
        int score = 0;
        int cnt = 0;
        for(auto event: events) {
            if (cnt == 10) break;
            if (event == "W") {
                cnt++;
            }
            else if (event == "WD") {
                score++;
            }
            else if (event == "NB") {
                score++;
            }
            else {
                score+=(stoi(event)); 
            }
        }
        return {score, cnt};
    }
};