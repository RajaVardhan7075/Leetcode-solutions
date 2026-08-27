class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> set1;
        unordered_set<int> set2;

        for(int i=0; i<nums1.size(); i++){
            set1.insert(nums1[i]);
        }
        for(int i=0; i<nums2.size(); i++){
            set2.insert(nums2[i]);
        }
        vector<int> result;
        for(int num : set1){
            if(set2.find(num)!=set2.end()){
                result.push_back(num);
            }
        }
        return result;
    }
};
