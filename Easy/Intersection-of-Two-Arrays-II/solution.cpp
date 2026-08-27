class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> set1;
        vector<int> result;
        for(int i=0; i<nums1.size(); i++){
            set1[nums1[i]]++;
        }
        for(int i=0; i<nums2.size(); i++){
            if(set1.find(nums2[i]) != set1.end() && set1[nums2[i]]>0){
                result.push_back(nums2[i]);
                set1[nums2[i]]--;
            }
        }
        return result;
    }
};
