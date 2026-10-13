class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
       vector<long long>sq;
       for(int i : nums){
        sq.push_back(1LL*i*i);
       }
       sort(sq.begin(),sq.end());
       long long ans=0;
       int n=nums.size();
       for(int i=0; i<n; i++){
        if(i<n/2) ans-=sq[i];
        else ans+=sq[i];
       }return ans;
    }
};
