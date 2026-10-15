class Solution {
public:
    int sumCounts(vector<int>& nums) {
        int ans=0, n=nums.size();
        for(int i=0; i<n; i++){
            int fq[101]={};
            int dst=0;
            for(int j=i; j<n; j++){
                if(fq[nums[j]]==0) dst++;
                fq[nums[j]]++;
                ans+=dst*dst;
            }
        }
        return ans;
    }
};
