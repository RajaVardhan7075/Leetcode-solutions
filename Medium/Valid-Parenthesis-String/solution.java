class Solution {
    public boolean checkValidString(String s) {
        int a = 0, b = 0;
        for (int i = 0; i < s.length(); i++) {
            char c = s.charAt(i);
            if (c == '(') {
                a++;
                b++;
            }
            else if (c == ')') {
                a--;
                b--;
            }
            else {
                a--;
                b++;
            }
            if (b < 0) {
                return false;
            }
            if (a < 0) {
                a = 0;
            }
        }
        return a == 0;    
    }
}
