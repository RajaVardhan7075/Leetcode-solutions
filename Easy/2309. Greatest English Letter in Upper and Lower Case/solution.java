class Solution {
    public String greatestLetter(String s) {
        boolean[] up = new boolean[26];
        boolean[] low = new boolean[26];
        for(char c : s.toCharArray()){
            if(c>='A' && c<='Z'){
                up[c-'A']=true;
            }else if(c>='a' && c<='z'){
                low[c-'a']=true;
            }
        }
        for(int i=25; i>=0; i--){
            if(up[i] && low[i]) return String.valueOf((char) ('A'+i));
        }
        return "";
    }
}
