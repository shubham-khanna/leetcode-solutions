/**
 * // This is the Master's API interface.
 * // You should not implement it, or speculate about its implementation
 * class Master {
 *   public:
 *     int guess(string word);
 * };
 */
class Solution {
public:
    int match(string& word1, string& word2)
    {
        int count = 0;
        for(int i=0;i<6;i++) {
            count += word1[i] == word2[i];
        }
        return count;
    }
    string getBestCandidate(vector<string>& words, vector<vector<int>>& freq) {
        string best;
        int maxScore = -1;

        for (auto word : words) {
            int score = 0;
            for (int i=0; i< 6; i++) 
                score += freq[i][word[i]-'a'];
            if (score > maxScore) {
                maxScore = score;
                best = word;
            }
        }
        return best;
    }

    void findSecretWord(vector<string>& words, Master& master) {
        vector<string> candidates = words;
        vector<vector<int>> freq(6, vector<int>(26));

        for (auto word: words) {
            for(int i=0;i<6;i++) {
                freq[i][word[i]-'a']++;
            }
        }

        while (!candidates.empty())
        {
            string guess = getBestCandidate(candidates, freq);
            cout<<guess<<endl;
            int matches = master.guess(guess);
            if (matches == 6) return;
            vector<string> filtered;
            for (auto word: candidates) {
                if(match(word, guess) == matches) {
                    filtered.push_back(word);
                } else {
                    for(int i=0;i<6;i++) {
                        freq[i][word[i]-'a']--;
                    }
                }
            }
            candidates = move(filtered);
        }
    }
};