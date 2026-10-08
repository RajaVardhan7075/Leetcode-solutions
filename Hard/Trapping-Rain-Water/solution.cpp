class Solution {
public:
    int trap(vector<int>& height) {
       int l=0;
       int r=height.size()-1;
       int lmx=0, rmx=0, ans=0;
       while(l<r){
        if(height[l]<height[r]){
            lmx = max(lmx,height[l]);
            ans += lmx-height[l];
            l++;
        }else{
            rmx = max(rmx,height[r]);
            ans += rmx-height[r];
            r--;
        }
       }return ans; 
    }
};
