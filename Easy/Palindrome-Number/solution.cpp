class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0 || x%10==0 && x!=0){
            return false;
        }
        int ans=0;
        while(x>ans){
            int dig = x%10;
            ans = ans*10 + dig;
            x /= 10;
        }
        return x==ans || x==ans/10;
    }
};
