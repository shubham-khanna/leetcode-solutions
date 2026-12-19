class Solution {
    public int[] topKFrequent(int[] nums, int k) {
        if (k == nums.length) {
            return nums;
        }
        Map<Integer,Integer> count = new HashMap<>();
        for(int i: nums)
        {
            count.put(i, count.getOrDefault(i,0)+1);
        }
        Queue<Integer> heap = new PriorityQueue<>( (i1,i2) -> count.get(i1) - count.get(i2));

        for(int i: count.keySet())
        {
            heap.add(i);
            if (heap.size()>k) {
            // System.out.println(heap.poll()); 
            heap.poll();

            }
        }

        int top[] = new int[k];
        for(int i=0;i<k;i++)
        {
            top[i]=heap.poll();
        }
        return top;
    }
}