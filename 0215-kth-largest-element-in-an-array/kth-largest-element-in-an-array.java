class Solution {
    public int partition(int[] nums, int s, int e) {
        int pivot = nums[e];
        int i = s-1;
        for(int j=s;j<e;j++) {
            if(nums[j]<pivot) {
                i++;
                swap(nums,i,j);
            }
        }
        swap(nums,i+1,e);
        return i+1;
    }
    public int qs(int[] nums, int s, int e, int k) {
        int pi = partition(nums,s,e);
        if(pi == k) return nums[k];
        if(k<pi) return  qs(nums,s,pi-1,k);
        else return qs(nums,pi+1,e,k); 
    }
    public static void swap(int[] arr, int i, int j) {
        int tmp = arr[i];
        arr[i] = arr[j];
        arr[j] = tmp;
    }
    public int findKthLargest(int[] nums, int k) {
        int n = nums.length;
        return qs(nums, 0, n-1, n-k);
    }
}