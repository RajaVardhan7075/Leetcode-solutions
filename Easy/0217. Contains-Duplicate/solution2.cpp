class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> Num;
        for(int num : nums){
            if(!Num.insert(num).second) return true;
            Num.insert(num);
        }
        return false;
    }
};
