class Solution {
public:
    bool checkIfPangram(string sentence) {
        int fq[26]={};
        for(int i=0; i<sentence.size(); i++){
            fq[sentence[i]-'a']++;
        }
        for(int i=0; i<26; i++){
            if(fq[i]==0) return false;
        }
        return true;
    }
};
