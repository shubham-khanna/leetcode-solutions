class Solution {
    public int longestConsecutive(int[] nums) {
        if(nums.length == 0) return 0;
        Set<Integer> set = new HashSet<Integer>();
        for(int i=0;i<nums.length;i++) set.add(nums[i]);
        int ans = 1;
        for(int i=0;i<nums.length;i++) 
        {
            int num = nums[i];
            if(!set.contains(num-1))
            {
                int count = 1;
                while(set.contains(num+1)){
                    count++;
                    num++;
                }
                ans = Math.max(ans,count);
            }
        }
        return ans;
    }
}