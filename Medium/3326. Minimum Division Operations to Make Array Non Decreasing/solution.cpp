class Solution {
public:
    int minOperations(vector<int>& nums) {
        int ans=0;
        for(int i=nums.size()-2; i>=0; i--){
            if(nums[i]<=nums[i+1]) continue;
            int num=0;
            for(int j=2; j*j<=nums[i]; j++){
                if(nums[i]%j==0){
                    num=j;
                    break;
                }
            }
            if(num==0) return -1;
            nums[i]=num;
            ans++;
            if(nums[i]>nums[i+1]) return -1;
        }
        return ans;
    }
};
