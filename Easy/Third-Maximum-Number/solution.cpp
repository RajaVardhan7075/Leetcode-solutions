class Solution {
public:
    int thirdMax(vector<int>& nums) {

        long long f = LLONG_MIN;
        long long s = LLONG_MIN;
        long long t = LLONG_MIN;

        for(int num : nums) {
            if(num == f || num == s || num == t) {
                continue;
            }

            if(num > f) {
                t = s;
                s = f;
                f = num;
            }

            else if(num > s) {
                t = s;
                s = num;
            }

            else if(num > t) {
                t = num;
            }
        }

        if(t == LLONG_MIN) {
            return f;
        }

        return t;
    }
};
