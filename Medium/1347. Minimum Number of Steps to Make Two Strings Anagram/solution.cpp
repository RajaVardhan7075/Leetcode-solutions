class Solution {
public:
    int minSteps(string s, string t) {
        vector<int> temp(26, 0);
        for(int i = 0; i < s.size(); i++){
            temp[s[i] - 'a']++;
            temp[t[i] - 'a']--;
        }
        int ans = 0;
        for(int i = 0; i < temp.size(); i++){
            if(temp[i] > 0) ans += temp[i];
        }
        return ans;
    }
};
