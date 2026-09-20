class Solution {
public:
    int reverseDegree(string s) {
        int v,r = 0;
        for(int i = 0; i<s.size(); i++){
            v = 'z' - s[i]+1;
            r += v*(i+1);
        }
        return r;
    }
};
