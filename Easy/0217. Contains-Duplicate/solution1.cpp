class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> Num;
        for(int i=0; i<nums.size(); i++){
            if(Num.find(nums[i]) != Num.end()) return true;
            Num.insert(nums[i]);
        }
        return false;
    }
};
