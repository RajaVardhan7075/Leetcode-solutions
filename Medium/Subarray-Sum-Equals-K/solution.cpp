class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> A;

        A[0] = 1;
        int i,sum = 0,count = 0;
        
        for(i = 0; i < nums.size(); i++) {
            sum += nums[i];
            if(A.find(sum-k) != A.end()) {
                count += A[sum-k];
            }
            A[sum]++;
        }
        return count;
    }
};
