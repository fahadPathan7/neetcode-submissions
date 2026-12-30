class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int prevMin = INT_MAX, prof = 0;
        for (int i = 0; i < prices.size(); i++) {
            prevMin = min(prevMin, prices[i]);
            int temp = prices[i] - prevMin;
            prof = max(prof, temp);
        }
        return prof;
    }
};
