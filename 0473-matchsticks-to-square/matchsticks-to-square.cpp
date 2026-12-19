class Solution {
public:
    bool makesquare(vector<int>& matchsticks) {
        return canPartitionKSubsets(matchsticks, 4);
    }
  
    bool canPartitionKSubsets(vector<int>& arr, int k) {
        int totalArraySum = 0;
        int n = arr.size();
        
        for (int i = 0; i < n; ++i) {
             totalArraySum += arr[i];
        }
      
        if (totalArraySum % k != 0) { 
            return false;
        }

        // Sort in decreasing order.
        sort(arr.begin(), arr.end(), greater<int>());
      
        int targetSum = totalArraySum / k;
        vector<bool> taken(n, false);
      
        return backtrack(arr, 0, 0, 0, k, targetSum, taken);
    }
    
    bool backtrack(vector<int>& arr, int index, int count, int currSum, int k, 
                   int targetSum, vector<bool>& taken) {
                       
        int n = arr.size();
      
        if (count == k-1) { 
            return true;
        }
        
        if (currSum > targetSum) { 
            return false;
        }

        if (currSum == targetSum) {
            return backtrack(arr, 0, count + 1, 0, k, targetSum, taken);
        }
        
        for (int j = index; j < n; ++j) {
            if (!taken[j]) {
                taken[j] = true;
                if (backtrack(arr, j + 1, count, currSum + arr[j], k, targetSum, taken)) {
                    return true;
                }
                taken[j] = false;
            }
        } 
        return false;
    }
};
