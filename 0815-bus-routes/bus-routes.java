class Solution {
    public int numBusesToDestination(int[][] routes, int S, int T) {
        Map<Integer, List<Integer>> to_routes = new HashMap<>();
        for (int i = 0; i < routes.length; ++i) {
            for (int j : routes[i]) {
                if (!to_routes.containsKey(j))
                    to_routes.put(j, new ArrayList<Integer>());
                to_routes.get(j).add(i);
            }
        }

        Queue<int[]> q = new ArrayDeque<>();
        q.offer(new int[] {S,0});
        Set<Integer> seen = new HashSet<>();
        Set<Integer> seen_routes = new HashSet<>();
        
        seen.add(S);
        while(!q.isEmpty())
        {
            int stop = q.peek()[0];
            int bus = q.peek()[1];
            q.poll();
            if(stop==T)
                return bus;

            for(int i : to_routes.get(stop))
            {
                if (seen_routes.contains(i)) continue;
                for(int j: routes[i])
                {
                    if(!seen.contains(j))
                    {
                        seen.add(j);
                        q.add(new int[]{j,bus+1});
                    }
                }
               seen_routes.add(i);
            }
        }
        return -1;
    }
}