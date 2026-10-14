class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int,int>fq;
        unordered_set<int>s;
        for(int i:arr){
            fq[i]++;
        }
        for(auto i:fq){
            int c = i.second;
            if(s.find(c)!=s.end()) return false;
            s.insert(c);
        }return true;
    }
};
