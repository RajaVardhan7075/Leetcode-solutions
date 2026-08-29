class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {

        int big = 0;

        for(int i = 0; i < candies.size(); i++){
            if(candies[i] > big){
                big = candies[i];
            }
        }

        vector<bool> result;

        for(int i = 0; i < candies.size(); i++){
            if(candies[i] + extraCandies >= big){
                result.push_back(true);
            }
            else{
                result.push_back(false);
            }
        }

        return result;
    }
};
