class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        unordered_map<int, int> valueIndex;

        for (int i = 0; i < nums.size(); i++) {

            int required = target - nums[i];

            if (valueIndex.find(required) != valueIndex.end()) {
                return {valueIndex[required], i};
            }

            valueIndex[nums[i]] = i;
        }

        return {};
    }
};
