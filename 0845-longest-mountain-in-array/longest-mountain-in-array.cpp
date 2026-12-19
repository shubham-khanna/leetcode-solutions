class Solution {
public:
    int longestMountain(vector<int>& arr) {
        int n = arr.size();
     
        int largest = 0;
        for(int i=1;i<n-1;)
        {
            if(arr[i]>arr[i-1] and arr[i]>arr[i+1])
            {
                int cnt = 1;
                int j=i;
                //left
                while(j>0 and arr[j]>arr[j-1])
                {
                    j--;
                    cnt++;
                }
                //right
                while(i<n-1 and arr[i]>arr[i+1])
                {
                    i++;
                    cnt++;
                }
                
                largest = max(largest,cnt);
            }
            else
            {
                i++;
            }
        }
        return largest;
    }
};