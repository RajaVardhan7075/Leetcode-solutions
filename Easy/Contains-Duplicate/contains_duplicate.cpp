class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {

        unordered_set<int> num;

        for (int i = 0; i < nums.size(); i++) {

            if (num.find(nums[i]) != num.end()) {
                return true;
            }

            num.insert(nums[i]);
        }

        return false;
    }
};
