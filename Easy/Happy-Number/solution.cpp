class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int> happy;
        while (n != 1){
            if(happy.find(n) != happy.end()){
                return false;
            }
            happy.insert(n);
            int sum = 0;
            while(n > 0){
                int digit = n%10;
                sum += digit*digit;
                n = n/10;
            }
            n = sum;
        }
        return true;
    }
};
