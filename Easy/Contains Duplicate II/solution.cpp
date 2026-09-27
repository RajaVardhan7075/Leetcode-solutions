class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int, int> I;
        for (int i = 0; i < nums.size(); i++) {
            if (I.find(nums[i]) != I.end()) {
                if (i - I[nums[i]] <= k) {
                    return true;
                }
            }
            I[nums[i]] = i;
        }
        return false;
    }
};
