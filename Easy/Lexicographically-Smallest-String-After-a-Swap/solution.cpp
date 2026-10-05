class Solution {
public:
    string getSmallestString(string s) {
      for(int i=0; i<s.size()-1; i++){
        int F = s[i]-'0';
        int S = s[i+1]-'0';
        if(F%2 == S%2 && s[i]>s[i+1]){
            swap(s[i],s[i+1]);
            break;
        }
      }
      return s;  
    }
};
