class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>fq;
        for(int n : nums){
            fq[n]++;
        }
        vector<vector<int>> A(nums.size()+1);
        for(auto a : fq){
            A[a.second].push_back(a.first);
        }
        vector<int> ans;
        for(int i=nums.size(); i>=1; i--){
            for(int num:A[i]){
                ans.push_back(num);
                if(ans.size()==k) return ans;
            }
        }return ans;
    }
};
