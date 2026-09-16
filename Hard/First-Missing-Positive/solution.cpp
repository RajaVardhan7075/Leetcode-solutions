class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {

        unordered_set<int> a;

        for(int i = 0; i < nums.size(); i++) {
            a.insert(nums[i]);
        }

        for(int i = 1; i <= nums.size(); i++) {
            if(a.find(i) == a.end()) {
                return i;
            }
        }

        return nums.size() + 1;
    }
};
