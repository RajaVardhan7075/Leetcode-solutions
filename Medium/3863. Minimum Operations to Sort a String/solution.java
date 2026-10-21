class Solution {
    public int minOperations(String s) {
        int n = s.length();

        boolean isSorted = true;
        for (int i = 1; i < n; i++) {
            if (s.charAt(i) < s.charAt(i - 1)) {
                isSorted = false;
                break;
            }
        }

        if (isSorted) {
            return 0;
        }

        if (n == 2) {
            return -1;
        }
        char minVal = s.charAt(0);
        char maxVal = s.charAt(0);

        for (int i = 0; i < n; i++) {
            char ch = s.charAt(i);
            minVal = (char) Math.min(minVal, ch);
            maxVal = (char) Math.max(maxVal, ch);
        }

        if (s.charAt(0) == minVal || s.charAt(n - 1) == maxVal) {
            return 1;
        }

        for (int i = 1; i < n - 1; i++) {
            if (s.charAt(i) == minVal || s.charAt(i) == maxVal) {
                return 2;
            }
        }
        return 3;
    }
}
