class Solution {
public:
    // Helper function to convert a combination to time
    string convert(const vector<int>& v) {
        int hour = 0, minute = 0;

        for (int i = 0; i < 4; i++)
            hour = (hour << 1) | v[i];

        for (int i = 4; i < 10; i++)
            minute = (minute << 1) | v[i];

        if (hour > 11 || minute > 59) return "";

        string m = to_string(minute);
        if (m.size() == 1) m = "0" + m;

        return to_string(hour) + ":" + m;
    }
    // Function to make combination
    void dfs(int idx, int k, vector<int>& watch, vector<string>& res) {
        if (k == 0) {
            string t = convert(watch);
            if (!t.empty()) res.push_back(t);
            return;
        }

        for (int i = idx; i < 10; i++) {
            watch[i] = 1;
            dfs(i + 1, k - 1, watch, res);
            watch[i] = 0;
        }
    }

    vector<string> readBinaryWatch(int turnedOn) {
        vector<string> res;
        vector<int> watch(10, 0);
        dfs(0, turnedOn, watch, res);
        return res;
    }
};