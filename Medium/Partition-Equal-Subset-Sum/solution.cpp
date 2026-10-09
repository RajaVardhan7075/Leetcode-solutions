class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int total=0;
        for(int a : nums){
            total += a;
        }
        if(total %2 != 0) return false;
        int targt = total/2;
        vector<bool> n(targt+1,false);
        n[0]=true;
        for(int a : nums){
            for(int b=targt; b>=a; b--){
                n[b] = n[b] || n[b-a];
                if(n[targt]) return true;
            }
        }return false;
    }
};
