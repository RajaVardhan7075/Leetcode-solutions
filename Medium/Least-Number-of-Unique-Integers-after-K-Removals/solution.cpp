class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
        unordered_map<int,int> m;
        for(int n : arr){
            m[n]++;
        }
        vector<int> freq;
        for(auto entry : m){
            freq.push_back(entry.second);
        }
        sort(freq.begin(), freq.end());
        int ans = freq.size();
        for(int a : freq){
            if(k>=a){
                k -= a;
                ans--;
            }else{
                break;
            }
        }
        return ans;
    }
};
