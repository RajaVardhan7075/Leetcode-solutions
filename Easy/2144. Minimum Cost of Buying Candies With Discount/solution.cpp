
class Solution {
public:
    int minimumCost(vector<int>& cost) {
        sort(cost.begin(), cost.end());

        int totalCost = 0;
        int count = 0;

        for (int i = cost.size() - 1; i >= 0; i--) {
            if (count == 2) {
                count = 0;
            } else {
                totalCost += cost[i];
                count++;
            }
        }

        return totalCost;
    }
};
