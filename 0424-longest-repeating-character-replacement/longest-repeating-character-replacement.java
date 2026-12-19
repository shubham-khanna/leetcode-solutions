class Solution {
    public int characterReplacement(String str, int k) {
        int maxLength = 0;
        int start, end;
        start = end = 0;
        int maxFreq = 0;

        Map<Character, Integer> map = new HashMap<>();

        while(end < str.length()) {
          char currentChar = str.charAt(end);
          map.put(currentChar, map.getOrDefault(currentChar, 0) + 1);

          maxFreq = Math.max(maxFreq, map.get(currentChar));

          if(end - start + 1 - maxFreq > k) {
            char startChar = str.charAt(start);
            map.put(startChar, map.get(startChar) - 1);

            start++;
          }

          maxLength = Math.max(end - start + 1, maxLength);
          end++;
        }

        return maxLength;
    }
}