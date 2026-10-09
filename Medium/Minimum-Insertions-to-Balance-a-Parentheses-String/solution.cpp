class Solution {
public:
    int minInsertions(string s) {
        int a=0, b=0;
        for(char c : s){
            if(c=='('){
                if(b%2 != 0){
                    a++;
                    b--;
                }
                b += 2;
            }else{
                b--;
                if(b<0){
                    b=1;
                    a++;
                }
            }
        }return a+b;
    }
};
