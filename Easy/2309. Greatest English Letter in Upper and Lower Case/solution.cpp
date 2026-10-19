class Solution {
public:
    string greatestLetter(string s) {
      vector<bool> up(26, false);
      vector<bool> low(26, false);
      for(char c : s){
        if(c>='A' && c<='Z'){
            up[c-'A']=true;
        }else if(c>='a' && c<='z'){
            low[c-'a']=true;
        }
      }
      for(int i=25; i>=0; i--){
        if(up[i] && low[i]) return string(1, 'A'+i);
      }
      return "";
    }
};
