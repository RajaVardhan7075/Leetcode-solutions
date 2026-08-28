class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> set;
        for(int i=0; i<nums.size(); i++){
            set[nums[i]]++;
        }
        for(int i=0; i<nums.size(); i++){
            if(set[nums[i]] > nums.size()/2){
                return nums[i];
            }
        }
        return 0;
    }
};
