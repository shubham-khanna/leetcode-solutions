class Solution {
    //function to generate all subset of a given array
    public List<Integer> findSubsetSum(int[] arr , int n){
        List<Integer> res = new ArrayList<>();
        for(int mask = 0 ; mask < 1<<n ; mask++){
            int sum = 0;
            int k = 0;
            while( k < 32){
                if((mask & 1<<k) > 0) sum += arr[k];
                k++;
            }
            res.add(sum);
        }
        return res;
    }
    
    public int minAbsDifference(int[] nums, int goal) {
        int[] num1 , num2;
        int nn = nums.length;
        int n = (nn + 1)/ 2;
        num1 = new int[n];
        num2 = new int[n];
        int minValue = Integer.MAX_VALUE;
        
        //Dividing the array into two halves num1 and num2
        for(int i = 0 ; i < nn ; i++){
            if(i < n) num1[i%n] = nums[i];
            else num2[i%n] = nums[i];
        }
        
        //Generated two sets for left and right
        List<Integer> set1 = findSubsetSum(num1,n);
        List<Integer> set2 = findSubsetSum(num2,n);
        
        //Sorting the set Y (set2) so later we can perform binarySearch
        Collections.sort(set2);
        
        for(int x : set1){
            int r = goal - x;
            int index = Collections.binarySearch(set2 , r);
            if(index >= 0) return 0;
            index = index < 0 ? -(index + 1) : index;
            if(index < set2.size()) 
                minValue = Math.min(minValue , Math.abs(r - set2.get(index)));
            if(index > 0) 
                minValue = Math.min(minValue , Math.abs(r - set2.get(index - 1)));
        }
      return minValue;
    }
}