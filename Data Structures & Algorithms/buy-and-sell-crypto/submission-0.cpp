class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mini_day = prices[0];
        int max_profit = 0;
        for (int i=1;i<prices.size();i++) {
            mini_day = min(mini_day,prices[i]);
            max_profit = max(max_profit,prices[i]-mini_day);
        }

        return max_profit;
    }
};
