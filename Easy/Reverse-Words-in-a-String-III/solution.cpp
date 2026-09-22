class Solution {
public:
    string reverseWords(string s) {
        int i,word = 0;
        for(i = 0; i <= s.size(); i++){
            if(i == s.size() || s[i] == ' '){
                reverse(s.begin()+word, s.begin()+i);
                word = i+1;
            }
        }
        return s;
    }
};
