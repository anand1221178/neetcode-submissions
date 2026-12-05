class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int max_profit = 0;
        int left = 0;

        for(int right = 1; right < prices.size(); right++)
        {
            int curr = 0;
            curr = prices[right] - prices[left];
            if(prices[right] < prices[left])
            {
                left = right;
            }

            max_profit = max(max_profit, curr);
        }

        return max_profit;
    }
};
